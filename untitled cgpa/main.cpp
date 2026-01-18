
#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

struct Course {
    string name;
    double grade;       // Grade point (e.g., 9.0, 8.5, etc.)
    int creditHours;
};

int main() {
    int numCourses;
    cout << "Enter the number of courses: ";
    cin >> numCourses;

    vector<Course> courses(numCourses);

    double totalCredits = 0.0;
    double totalGradePoints = 0.0;

    // Input course details
    for (int i = 0; i < numCourses; i++) {
        cout << "\nEnter details for course " << i + 1 << ":\n";
        cout << "Course name: ";
        cin >> courses[i].name;
        cout << "Grade (on 10-point scale): ";
        cin >> courses[i].grade;
        cout << "Credit hours: ";
        cin >> courses[i].creditHours;

        totalCredits += courses[i].creditHours;
        totalGradePoints += courses[i].grade * courses[i].creditHours;
    }

    // GPA calculation
    double GPA = totalGradePoints / totalCredits;

    // Display results
    cout << "\n------------------------------------\n";
    cout << "Course Grades:\n";
    for (int i = 0; i < numCourses; i++) {
        cout << courses[i].name << " - Grade: " << courses[i].grade
             << ", Credits: " << courses[i].creditHours << endl;
    }

    cout << "\nTotal Credits: " << totalCredits;
    cout << "\nTotal Grade Points: " << totalGradePoints;
    cout << fixed << setprecision(2);
    cout << "\nSemester GPA: " << GPA;
    cout << "\nOverall CGPA: " << GPA << endl; // Assuming single semester input
    cout << "------------------------------------\n";

    return 0;
}

