#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <vector>
using namespace std;

// Student Structure
struct Student
{
private:
    int studentID;
    string name;
    int age;
    string course;

public:
    // Default Constructor
    Student();

    // Parameterized Constructor
    Student(int id, string n, int a, string c);

    // Setters
    void setStudentID(int id);
    void setName(string n);
    void setAge(int a);
    void setCourse(string c);

    // Getters
    int getStudentID() const;
    string getName() const;
    int getAge() const;
    string getCourse() const;

    // Display Method
    void display() const;
};

// Function Declarations
void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();

#endif
