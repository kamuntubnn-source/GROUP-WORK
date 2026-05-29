#include "student.h"

// Vector to store students
vector<Student> students;

// Default Constructor
Student::Student()
{
    studentID = 0;
    name = "";
    age = 0;
    course = "";
}

// Parameterized Constructor
Student::Student(int id, string n, int a, string c)
{
    studentID = id;
    name = n;
    age = a;
    course = c;
}

// Setters
void Student::setStudentID(int id)
{
    studentID = id;
}

void Student::setName(string n)
{
    name = n;
}

void Student::setAge(int a)
{
    age = a;
}

void Student::setCourse(string c)
{
    course = c;
}

// Getters
int Student::getStudentID() const
{
    return studentID;
}

string Student::getName() const
{
    return name;
}

int Student::getAge() const
{
    return age;
}

string Student::getCourse() const
{
    return course;
}

// Display Student Information
void Student::display() const
{
    cout << "Student ID: " << studentID << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Course: " << course << endl;
    cout << "------------------------" << endl;
}

// Add Student
void addStudent()
{
    int id, age;
    string name, course;

    cout << "\nEnter Student ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Age: ";
    cin >> age;

    cin.ignore();

    cout << "Enter Course: ";
    getline(cin, course);

    Student s(id, name, age, course);
    students.push_back(s);

    cout << "Student added successfully.\n";
}

// Display All Students
void displayStudents()
{
    if (students.empty())
    {
        cout << "\nNo students found.\n";
        return;
    }

    cout << "\n===== Student List =====\n";

    for (const auto &s : students)
    {
        s.display();
    }
}

// Search Student
void searchStudent()
{
    int id;
    bool found = false;

    cout << "\nEnter Student ID to search: ";
    cin >> id;

    for (const auto &s : students)
    {
        if (s.getStudentID() == id)
        {
            cout << "\nStudent Found:\n";
            s.display();
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Student not found.\n";
    }
}

// Update Student
void updateStudent()
{
    int id;
    bool found = false;

    cout << "\nEnter Student ID to update: ";
    cin >> id;

    cin.ignore();

    for (auto &s : students)
    {
        if (s.getStudentID() == id)
        {
            string name, course;
            int age;

            cout << "Enter New Name: ";
            getline(cin, name);

            cout << "Enter New Age: ";
            cin >> age;

            cin.ignore();

            cout << "Enter New Course: ";
            getline(cin, course);

            s.setName(name);
            s.setAge(age);
            s.setCourse(course);

            cout << "Student information updated successfully.\n";

            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Student not found.\n";
    }
}

// Delete Student
void deleteStudent()
{
    int id;
    bool found = false;

    cout << "\nEnter Student ID to delete: ";
    cin >> id;

    for (auto it = students.begin(); it != students.end(); ++it)
    {
        if (it->getStudentID() == id)
        {
            students.erase(it);
            cout << "Student deleted successfully.\n";
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Student not found.\n";
    }
}
