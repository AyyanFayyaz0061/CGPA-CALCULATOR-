#include<iostream>
#include<string>
using namespace std;

class CGPAcalculator {

private:
	int totalCourses;
	string grades[50];
	float creditHrs[50];
	float gradePoints[50];
	float previousCGPA;
	float previousCredithrs;
	float totalCredits;
	float totalGP;

public:
	CGPAcalculator() {
		totalCredits = 0;
		totalGP = 0;

	}

	void inputData() {
		cout << "enter number of courses = ";
		cin >> totalCourses;

		cout << "enter previous cgpa = ";
		cin >> previousCGPA;

		cout << "enter previous credit hours = ";
		cin >> previousCredithrs;

		for (int i = 0; i < totalCourses; i++) {
			cout << "course " << i + 1 << endl;

			cout << "enter grades = " << endl;
			cin >> grades[i];

			cout << "enter credit hours = " << endl;
			cin >> creditHrs[i];

			if (grades[i] == "A") {
				gradePoints[i] = 4.0;
			}
			else if (grades[i] == "A-") {
				gradePoints[i] = 3.67;
			}
			else if (grades[i] == "B+") {
				gradePoints[i] = 3.33;
			}
			else if (grades[i] == "B") {
				gradePoints[i] = 3.00;
			}
			else if (grades[i] == "B-") {
				gradePoints[i] = 2.67;
			}
			else if (grades[i] == "C+") {
				gradePoints[i] = 2.33;
			}
			else if (grades[i] == "C") {
				gradePoints[i] = 2.00;
			}
			else if (grades[i] == "C-") {
				gradePoints[i] = 1.67;
			}
			else if (grades[i] == "D") {
				gradePoints[i] = 1.00;
			}
			else {
				gradePoints[i] = 0.00;
			}
			totalCredits += creditHrs[i];
			totalGP += gradePoints[i] * creditHrs[i];

		}
	}

	void displayResult() {
		float semesterGPA = totalGP / totalCredits;

		float CGPA = ((previousCGPA * previousCredithrs) + totalGP) / (previousCredithrs + totalCredits);

		cout << "\n ========= Course Detail ========= \n";

		for (int i = 0; i < totalCourses; i++) {
			cout << "course \n" << i + 1
				<< "grades:  \n" << grades[i]
				<< "credit hours: " << creditHrs[i] << endl;
		}

		cout << "SGPA: " << semesterGPA << endl;
		cout << "CGPA: " << CGPA << endl;
	}
};

int main() {
	CGPAcalculator student;
	student.inputData();
	student.displayResult();
	return 0;
}