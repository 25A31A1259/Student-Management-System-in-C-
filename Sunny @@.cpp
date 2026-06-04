#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Student {
public:
    int id;
    string name;
    float marks;

    Student(int id, string name, float marks) {
        this->id = id;
        this->name = name;
        this->marks = marks;
    }

    void display() {
        cout << "ID: " << id
             << " | Name: " << name
             << " | Marks: " << marks << endl;
    }
};

vector<Student> students;

void addStudent() {
    int id;
    string name;
    float marks;

    cout << "\nEnter Student ID: ";
    cin >> id;

    cin.ignore();
    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Marks: ";
    cin >> marks;

    students.push_back(Student(id, name, marks));
    cout << "Student added successfully!\n";
}

void viewStudents() {
    if (students.empty()) {
        cout << "\nNo student records found.\n";
        return;
    }

    cout << "\n----- Student Records -----\n";
    for (auto &student : students) {
        student.display();
    }
}

void searchStudent() {
    int searchId;
    cout << "\nEnter Student ID to search: ";
    cin >> searchId;

    for (auto &student : students) {
        if (student.id == searchId) {
            cout << "\nStudent Found:\n";
            student.display();
            return;
        }
    }

    cout << "Student not found.\n";
}

void deleteStudent() {
    int deleteId;
    cout << "\nEnter Student ID to delete: ";
    cin >> deleteId;

    for (auto it = students.begin(); it != students.end(); ++it) {
        if (it->id == deleteId) {
            students.erase(it);
            cout << "Student deleted successfully!\n";
            return;
        }
    }

    cout << "Student not found.\n";
}

int main() {
    int choice;

    do {
        cout << "\n========== Student Management System ==========\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                viewStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                deleteStudent();
                break;
            case 5:
                cout << "\nThank you for using the system!\n";
                break;
            default:
                cout << "\nInvalid choice. Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}
