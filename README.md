📄 ABSTRACT

The Lab Management System is a terminal-based C application designed to efficiently manage laboratory equipment and experiment reservations.
It allows users to add, view, search, update, and delete lab record entries, ensuring smooth and organized handling of lab resources.

All records are stored persistently in a binary file (lab.txt), allowing data to remain saved across program runs.
This project demonstrates core C concepts including structures, file handling, loops, control flow, and modular programming, making it ideal for students and beginners in C programming.

✨ FEATURES
Core Functionalities

➕ Add new lab records (Lab ID, Equipment Name, Experiment, Date, In-Charge, Contact Number)

📋 Display all lab records in a neat table

🔍 Search a lab record by Lab ID

✏️ Update existing lab record details

❌ Delete lab records permanently

💾 Persistent data storage using binary file lab.txt

🖥️ Menu-driven, terminal-based user interface

👨‍💻 Beginner-friendly modular C code

⚙️ Automatically creates lab.txt if it does not exist

⚠️ Includes basic validation and error handling

🛠️ TECHNICAL REQUIREMENTS
System Requirements

Operating System: Windows / Linux / macOS

Command Prompt / Terminal

Minimum 4 MB RAM

Minimal disk space for lab.txt

Software Requirements

C Compiler: GCC, Clang, MinGW, MSVC

Code Editor/IDE: VS Code, Code::Blocks, Dev-C++, etc.

Optional: Make tool (if using Makefile)

Programming Requirements

Language: C

Standard: C89 / C99 / C11

Required header files:

stdio.h

stdlib.h

string.h

File Handling

Records stored in binary format

Full read/write permissions required

Automatically creates lab.txt if missing

📌 FUNCTIONAL REQUIREMENTS
User Interface

Clean, terminal-based CLI

Easy menu-driven navigation

Proper input validation

🔬 LAB MANAGEMENT OPERATIONS
➕ Add Lab Record

Input:

Lab ID

Equipment Name

Experiment Name

Date

Lab In-Charge

Contact Number

Saved directly to lab.txt.

📋 Display Lab Records

Shows a formatted table of all lab entries.

🔍 Search Lab Record

Search using a unique Lab ID.

✏️ Update Lab Record

Modify equipment details, experiment name, date, in-charge name, or contact info.

❌ Delete Lab Record

Deletes a record permanently using the temporary file replacement method for safety.

🔧 DATA MANAGEMENT

Fast and efficient binary file storage

Safe update and deletion mechanisms

Handles empty or missing files gracefully

🔄 PROGRAM FLOW

Menu repeats in a loop until user exits

Clear success or error messages displayed

File read/write operations handled securely

▶️ Running the Program
1️⃣ Compile
gcc lab.c -o lab

2️⃣ Run

Linux / macOS

./lab


Windows

lab.exe

3️⃣ Data File

Automatically generates lab.txt

Stores all records in binary format

📸 Screenshots (Optional)



Add Lab Record

<img width="424" height="471" alt="Screenshot 2025-11-26 160455" src="https://github.com/user-attachments/assets/75040c6f-3b0f-4bcc-9bdb-e52e3c53feee" />
<img width="355" height="476" alt="Screenshot 2025-11-27 093111" src="https://github.com/user-attachments/assets/acd913c7-0865-4dc5-850a-c525d46ce027" />
<img width="448" height="476" alt="Screenshot 2025-11-27 093130" src="https://github.com/user-attachments/assets/d2fd3ac5-5047-419c-90f5-e091af4a1270" />


Display Records

<img width="1045" height="381" alt="Screenshot 2025-11-27 093148" src="https://github.com/user-attachments/assets/a6555478-6a2d-457c-b39e-88b77464fbbf" />


Search Lab Record

<img width="326" height="498" alt="Screenshot 2025-11-27 093206" src="https://github.com/user-attachments/assets/c04c74b2-fc74-41f7-a15c-b4680ecec2f7" />


Update Lab Record

<img width="402" height="371" alt="Screenshot 2025-11-27 093216" src="https://github.com/user-attachments/assets/286490ac-9c76-4875-b3f3-a24abb856fb9" />


Delete Lab Record

<img width="547" height="333" alt="Screenshot 2025-11-27 093229" src="https://github.com/user-attachments/assets/7fb7d719-deae-4b95-a86b-7f45e1e4c080" />


Exit Screen

<img width="333" height="297" alt="Screenshot 2025-11-27 093239" src="https://github.com/user-attachments/assets/00951c18-4d8a-4c83-af6b-4be11d4128e0" />
