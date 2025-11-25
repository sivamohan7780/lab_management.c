#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FILE_NAME "lab_records.dat"
#define MAX_NAME_LEN 100
#define MAX_TEST_LEN 100
#define MAX_CONTACT_LEN 50
#define MAX_RESULT_LEN 200

// ------------------ STRUCT DEFINITION ------------------
typedef struct {
    int id;                     // Patient ID
    char name[MAX_NAME_LEN];    // Patient Name
    int age;                    // Patient Age
    char gender[10];            // Gender
    char testName[MAX_TEST_LEN]; // Test Name
    char result[MAX_RESULT_LEN]; // Test Result / Report Summary
    char contact[MAX_CONTACT_LEN]; // Contact Info
} LabRecord;

// ------------------ FUNCTION DECLARATIONS ------------------
void addRecord();
void viewRecords();
void searchRecord();
void updateRecord();
void deleteRecord();
int idExists(int id);
void saveRecord(LabRecord r);
void loadRecords(LabRecord records[], int *count);
void writeAllRecords(LabRecord records[], int count);

// ------------------ MAIN MENU ------------------
int main() {
    int choice;
    do {
        printf("\n==============================\n");
        printf(" HOSPITAL LAB MANAGEMENT SYSTEM\n");
        printf("==============================\n");
        printf("1. Add New Lab Record\n");
        printf("2. View All Lab Records\n");
        printf("3. Search Lab Record\n");
        printf("4. Update Lab Record\n");
        printf("5. Delete Lab Record\n");
        printf("6. Exit\n");
        printf("------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear newline

        switch (choice) {
            case 1: addRecord(); break;
            case 2: viewRecords(); break;
            case 3: searchRecord(); break;
            case 4: updateRecord(); break;
            case 5: deleteRecord(); break;
            case 6: printf("Exiting program. Goodbye!\n"); break;
            default: printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 6);

    return 0;
}

// ------------------ ADD LAB RECORD ------------------
void addRecord() {
    LabRecord r;

    printf("\n--- Add New Lab Record ---\n");
    printf("Enter Patient ID: ");
    scanf("%d", &r.id);
    getchar();

    if (idExists(r.id)) {
        printf("Error: Patient ID already exists!\n");
        return;
    }

    printf("Enter Patient Name: ");
    fgets(r.name, sizeof(r.name), stdin);
    r.name[strcspn(r.name, "\n")] = '\0';

    printf("Enter Age: ");
    scanf("%d", &r.age);
    getchar();

    printf("Enter Gender: ");
    fgets(r.gender, sizeof(r.gender), stdin);
    r.gender[strcspn(r.gender, "\n")] = '\0';

    printf("Enter Lab Test Name: ");
    fgets(r.testName, sizeof(r.testName), stdin);
    r.testName[strcspn(r.testName, "\n")] = '\0';

    printf("Enter Test Result Summary: ");
    fgets(r.result, sizeof(r.result), stdin);
    r.result[strcspn(r.result, "\n")] = '\0';

    printf("Enter Contact Information: ");
    fgets(r.contact, sizeof(r.contact), stdin);
    r.contact[strcspn(r.contact, "\n")] = '\0';

    saveRecord(r);
    printf("Lab record added successfully!\n");
}

// ------------------ SAVE RECORD TO FILE ------------------
void saveRecord(LabRecord r) {
    FILE *fp = fopen(FILE_NAME, "ab");
    if (!fp) {
        perror("Error opening file");
        return;
    }
    fwrite(&r, sizeof(LabRecord), 1, fp);
    fclose(fp);
}

// ------------------ CHECK IF ID EXISTS ------------------
int idExists(int id) {
    FILE *fp = fopen(FILE_NAME, "rb");
    if (!fp) return 0;

    LabRecord r;
    while (fread(&r, sizeof(LabRecord), 1, fp)) {
        if (r.id == id) {
            fclose(fp);
            return 1;
        }
    }
    fclose(fp);
    return 0;
}

// ------------------ VIEW ALL LAB RECORDS ------------------
void viewRecords() {
    FILE *fp = fopen(FILE_NAME, "rb");
    if (!fp) {
        printf("No records found.\n");
        return;
    }

    LabRecord r;
    printf("\n%-10s %-20s %-5s %-10s %-20s %-30s %-15s\n",
           "ID", "Name", "Age", "Gender", "Test", "Result", "Contact");
    printf("--------------------------------------------------------------------------------------------------------\n");

    while (fread(&r, sizeof(LabRecord), 1, fp)) {
        printf("%-10d %-20s %-5d %-10s %-20s %-30s %-15s\n",
               r.id, r.name, r.age, r.gender, r.testName, r.result, r.contact);
    }
    fclose(fp);
}

// ------------------ SEARCH LAB RECORD ------------------
void searchRecord() {
    FILE *fp = fopen(FILE_NAME, "rb");
    if (!fp) {
        printf("No records found.\n");
        return;
    }

    int id, found = 0;
    LabRecord r;

    printf("\nEnter Patient ID to search: ");
    scanf("%d", &id);

    while (fread(&r, sizeof(LabRecord), 1, fp)) {
        if (r.id == id) {
            printf("\nRecord Found:\n");
            printf("ID: %d\nName: %s\nAge: %d\nGender: %s\nTest: %s\nResult: %s\nContact: %s\n",
                   r.id, r.name, r.age, r.gender, r.testName, r.result, r.contact);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("No record found with ID %d.\n", id);

    fclose(fp);
}

// ------------------ UPDATE LAB RECORD ------------------
void updateRecord() {
    LabRecord records[100];
    int count = 0, id, found = 0;

    loadRecords(records, &count);

    printf("\nEnter Patient ID to update: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < count; i++) {
        if (records[i].id == id) {
            found = 1;

            printf("Enter new test result: ");
            fgets(records[i].result, sizeof(records[i].result), stdin);
            records[i].result[strcspn(records[i].result, "\n")] = '\0';

            printf("Enter new test name: ");
            fgets(records[i].testName, sizeof(records[i].testName), stdin);
            records[i].testName[strcspn(records[i].testName, "\n")] = '\0';

            printf("Enter new contact information: ");
            fgets(records[i].contact, sizeof(records[i].contact), stdin);
            records[i].contact[strcspn(records[i].contact, "\n")] = '\0';

            break;
        }
    }

    if (found) {
        writeAllRecords(records, count);
        printf("Record updated successfully.\n");
    } else {
        printf("Patient ID not found.\n");
    }
}

// ------------------ DELETE LAB RECORD ------------------
void deleteRecord() {
    LabRecord records[100];
    int count = 0, id, found = 0;

    loadRecords(records, &count);

    printf("\nEnter Patient ID to delete: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < count; i++) {
        if (records[i].id == id) {
            found = 1;

            printf("Are you sure you want to delete %s (ID %d)? (y/n): ", records[i].name, id);
            char confirm = getchar();
            getchar();

            if (confirm == 'y' || confirm == 'Y') {
                for (int j = i; j < count - 1; j++)
                    records[j] = records[j + 1];

                count--;
                writeAllRecords(records, count);
                printf("Record deleted successfully.\n");
            } else {
                printf("Deletion cancelled.\n");
            }
            break;
        }
    }

    if (!found)
        printf("Patient ID not found.\n");
}

// ------------------ LOAD & WRITE ALL RECORDS ------------------
void loadRecords(LabRecord records[], int *count) {
    FILE *fp = fopen(FILE_NAME, "rb");
    if (!fp) return;

    *count = 0;
    while (fread(&records[*count], sizeof(LabRecord), 1, fp))
        (*count)++;

    fclose(fp);
}

void writeAllRecords(LabRecord records[], int count) {
    FILE *fp = fopen(FILE_NAME, "wb");
    if (!fp) {
        perror("Error opening file");
        return;
    }

    fwrite(records, sizeof(LabRecord), count, fp);
    fclose(fp);
}
