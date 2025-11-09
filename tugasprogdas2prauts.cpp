#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

void readStudentData(studentType students[], int size);
void assignGrades(studentType students[], int size);
int findHighestScore(studentType students[], int size);
void printHighestScorers(studentType students[], int size, int highestScore);
void printAllStudents(studentType students[], int size);

int main() {
    const int CLASS_SIZE = 20;
    studentType students[CLASS_SIZE];
    
    readStudentData(students, CLASS_SIZE);
    assignGrades(students, CLASS_SIZE);
    printAllStudents(students, CLASS_SIZE);
    
    int highestScore = findHighestScore(students, CLASS_SIZE);
    cout << "\nHighest Test Score: " << highestScore << endl;
    cout << "\nStudents with the highest test score:" << endl;
    printHighestScorers(students, CLASS_SIZE, highestScore);
    
    return 0;
}

// Function a: Read students' data into the array
void readStudentData(studentType students[], int size) {
    cout << "Enter student data (First Name, Last Name, Test Score):" << endl;
    cout << "================================================" << endl;
    
    for (int i = 0; i < size; i++) {
        cout << "Student " << (i + 1) << ": ";
        cin >> students[i].studentFName 
            >> students[i].studentLName 
            >> students[i].testScore;
        
        // Validate test score
        while (students[i].testScore < 0 || students[i].testScore > 100) {
            cout << "Invalid score! Score must be between 0 and 100: ";
            cin >> students[i].testScore;
        }
    }
}

// Function b: Assign the relevant grade to each student
void assignGrades(studentType students[], int size) {
    for (int i = 0; i < size; i++) {
        if (students[i].testScore >= 90) {
            students[i].grade = 'A';
        }
        else if (students[i].testScore >= 80) {
            students[i].grade = 'B';
        }
        else if (students[i].testScore >= 70) {
            students[i].grade = 'C';
        }
        else if (students[i].testScore >= 60) {
            students[i].grade = 'D';
        }
        else {
            students[i].grade = 'F';
        }
    }
}

// Function c: Find the highest test score
int findHighestScore(studentType students[], int size) {
    int highest = students[0].testScore;
    
    for (int i = 1; i < size; i++) {
        if (students[i].testScore > highest) {
            highest = students[i].testScore;
        }
    }
    
    return highest;
}

// Function d: Print the names of students having the highest test score
void printHighestScorers(studentType students[], int size, int highestScore) {
    for (int i = 0; i < size; i++) {
        if (students[i].testScore == highestScore) {
            cout << left << setw(15) << students[i].studentLName 
                 << ", " << students[i].studentFName << endl;
        }
    }
}

void printAllStudents(studentType students[], int size) {
    cout << "\n================================================" << endl;
    cout << "Student Grade Report" << endl;
    cout << "================================================" << endl;
    cout << left << setw(20) << "Name" 
         << right << setw(10) << "Score" 
         << setw(10) << "Grade" << endl;
    cout << "------------------------------------------------" << endl;
    
    for (int i = 0; i < size; i++) {
        cout << left << setw(12) << students[i].studentLName 
             << ", " << setw(10) << students[i].studentFName
             << right << setw(6) << students[i].testScore 
             << setw(10) << students[i].grade << endl;
    }
}