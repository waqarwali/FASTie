# 🎓 FASTIE – University Management System

> A modular, OOP-based university management system built in C++ with CSV file persistence — simulating real-world academic ERP systems.

![C++](https://img.shields.io/badge/C++-17-blue?style=for-the-badge&logo=cplusplus)
![OOP](https://img.shields.io/badge/Paradigm-OOP-orange?style=for-the-badge)
![License](https://img.shields.io/badge/License-MIT-yellow?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Complete-brightgreen?style=for-the-badge)

---

## 📌 Overview

FASTIE is a command-line University Management System that handles academic and administrative operations including student records, course management, teacher data, timetables, hostel management, and FAQs — all persisted through CSV-based file storage.

Built as a first-year OOP project, FASTIE demonstrates real software design thinking through modular architecture, clean separation of concerns, and persistent data handling without a database.

---

## ✨ Features

### 🎓 Student Module
- Add, view, and manage student records
- Persistent student data storage

### 📚 Course Module
- Add and assign courses
- Course record management

### 👨‍🏫 Teacher Module
- Manage teacher profiles and assignments

### 🗓️ Timetable Module
- Schedule and manage class timetables

### 🏠 Hostel Module
- Hostel information and assignment management

### ❓ FAQ Module
- Store and retrieve common university queries

---

## 🏗️ Architecture

FASTIE follows a clean **modular OOP design** with separation between data classes and manager classes:
```
Core Classes          Manager Classes
─────────────         ───────────────
Student          →    StudentManager
Course           →    CourseManager
Teacher          →    TeacherManager
Timetable        →    TimetableManager
Hostel           →    HostelManager
```

### OOP Concepts Applied

| Concept | Implementation |
|---------|---------------|
| **Encapsulation** | Private data members with public getters/setters |
| **Abstraction** | Users interact through clean functions like `addStudent()`, `viewCourses()` |
| **Inheritance** | Base `Person` class extended by `Student` and `Teacher` |
| **Modularity** | Each module is independent and extensible |

---

## 💾 Data Persistence

FASTIE uses **CSV files as a lightweight database**:
```
data/
├── students.csv
├── courses.csv
├── teachers.csv
├── timetable.csv
├── hostel.csv
└── faqs.csv
```

This enables:
- Persistent storage across sessions
- Real database simulation without SQL
- Full CRUD operations on all records

---

## 🚀 Getting Started

### Prerequisites
- C++ compiler (GCC / G++ / MSVC)
- C++17 or higher

### Compilation
```bash
# Clone the repo
git clone https://github.com/waqarwali/FASTIE.git
cd FASTIE

# Compile
g++ -std=c++17 main.cpp -o fastie

# Run
./fastie
```

---

## 🗺️ Future Improvements

- MySQL / Firebase backend instead of CSV
- GUI using Qt or JavaFX
- Web interface using MERN stack
- Role-based authentication (Admin, Student, Teacher)
- Multi-user concurrent access
- REST API layer

---

## 👥 Team

| Name | 
|------|
| Muhammad Waqar Wali Khan |
| Zaim Ahmad Siddiqui |
| Sohaib Ahmad |

---

## 📄 License

This project is licensed under the MIT License.

---

⭐ If you found this project useful, please consider giving it a star!