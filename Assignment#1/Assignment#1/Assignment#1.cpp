#include <iostream>

///
/// Assignment #1
/// Name: Enes Kolak
/// Date: 17.05.2026
/// Number: 1306240087
/// 

using namespace std;

class Person
{
private:
	string name;

public:

	string getName()
	{
		return name;
	}

	void setName(string n)
	{
		name = n;
	}

};

class Student:public Person
{
private:

	string studentID;
	double midtermScore;
	double finalScore;
	double averageScore;
	char grade;

public:

	string getID()
	{
		return studentID;
	}

	void setID(string id)
	{
		studentID = id;
	}

	double getMidterm()
	{
		return midtermScore;
	}

	void setMidterm(double mid)
	{
		midtermScore = mid;
	}

	double getFinal()
	{
		return finalScore;
	}

	void setFinal(double final)
	{
		finalScore = final;
	}
	
	double getAverage()
	{
		return averageScore;
	}

	void setAverage()
	{
		averageScore = (midtermScore * 0.4) +(finalScore * 0.6);
	}
	
	char getGrade()
	{
		return grade;
	}

	void setGrade()
	{
		if (100 >= averageScore && averageScore >= 90)
		{
			grade = 'A';
		}
		else if (90 > averageScore && averageScore >= 80)
		{
			grade = 'B';
		}
		else if (80 > averageScore && averageScore >= 70)
		{
			grade = 'C';
		}
		else if (70 > averageScore && averageScore >= 60)
		{
			grade = 'D';
		}
		else if (60 > averageScore && averageScore >=0)
		{
			grade = 'F';
		}
		else
		{
			cout << "Error please enter initiable value!" << endl;
		}
	}
	

};

int main()
{
	int menu = 0;

	int studentCount = 0;

	const int SIZE = 10;
	Student student[SIZE];

	while (menu != 5)
	{
		cout << "1. Add Student" << endl;
		cout << "2. Show All Students" << endl;
		cout << "3. Search Student" << endl;
		cout << "4. Show Class Statistic" << endl;
		cout << "5. Exit" << endl;
		cin >> menu;

		switch (menu)
		{
		case 1:
		{
			if (studentCount >= SIZE) {
				cout << "Class is full! Cannot add more students." << endl;
				break;
			}


			string id;
			string n;
			double mid;
			double final;

			cout << "Enter Student ID: ";
			cin >> id;
			student[studentCount].setID(id);
			cout << endl;

			cout << "Enter Student Name: ";
			cin >> n;
			student[studentCount].setName(n);
			cout << endl;

			do
			{
				cout << "Enter Midterm Score: ";
				cin >> mid;
				cout << endl;

				if (mid > 100 || mid < 0)
				{
					cout << "Invalid Value! Please enter a valid value!" << endl;
				}

			} while (mid > 100 || mid < 0);

			student[studentCount].setMidterm(mid);

			do
			{
				cout << "Enter Final Score: ";
				cin >> final;
				cout << endl;

				if (final > 100 || final < 0)
				{
					cout << "Invalid Value! Please enter a valid value!" << endl;
				}

			} while (final > 100 || final < 0);

			student[studentCount].setFinal(final);

			student[studentCount].setAverage();
			student[studentCount].setGrade();

			studentCount++;


			cout << "Student added successfully." << endl;
			cout << endl;
		}
			break;
		case 2:

			if (studentCount == 0) {
				cout << "No students in the system." << endl;
				break;
			}

			for (int i = 0; i < studentCount; i++)
			{
				cout << endl;
				cout << "Student ID: " << student[i].getID() << endl;
				cout << "Student Name: " << student[i].getName() << endl;;
				cout << "Student Midterm Score: " << student[i].getMidterm() << endl;
				cout << "Student Final Score: " << student[i].getFinal() << endl;
				cout << "Student Average Score: " << student[i].getAverage() << endl;
				cout << "Student Letter Score: " << student[i].getGrade() << endl;
				cout << endl;
			}

			break;
		case 3:
		{
			string idControl;
			bool found = false;

			cout << "Please enter any student id for student search: ";
			cin >> idControl;
			cout << endl;

			for (int i = 0; i < studentCount; i++)
			{
				if (idControl == student[i].getID())
				{
					cout << "Student ID: " << student[i].getID() << endl;
					cout << "Student Name: " << student[i].getName() << endl;;
					cout << "Student Midterm Score: " << student[i].getMidterm() << endl;
					cout << "Student Final Score: " << student[i].getFinal() << endl;
					cout << "Student Average Score: " << student[i].getAverage() << endl;
					cout << "Student Letter Score: " << student[i].getGrade() << endl;
					cout << endl;
					found = true;
					break;
				}
			}

			if (found == false)
			{
				cout << "Student not found!" << endl;
			}
		}
			break;
		case 4:
		{
			if (studentCount == 0) {
				cout << "No students in the system to calculate statistics." << endl;
				break;
			}

			double highestavgScore = 0;
			string highestStudent = "";

			double loweravgScore = 100;
			string lowerStudent = "";

			double classAverage = 0;

			int aStudent = 0;
			int bStudent = 0;
			int cStudent = 0;
			int dStudent = 0;

			int fStudent = 0;


			for (int i = 0; i < studentCount; i++)
			{
				classAverage += student[i].getAverage();
			}

			/// Class Average
			classAverage /= studentCount;
			cout << "Class Average: " << classAverage << endl;

			for (int i = 0; i < studentCount; i++)
			{
				if (student[i].getAverage() >= highestavgScore)
				{
					highestavgScore = student[i].getAverage();
					highestStudent = student[i].getName();
				}
			}

			/// Highest-scoring(avg) student
			cout << "Highest Average Student Name: " << highestStudent << endl;
			cout << "Highest Average Score: " << highestavgScore << endl;

			for (int i = 0; i < studentCount; i++)
			{
				if (student[i].getAverage() <= loweravgScore)
				{
					loweravgScore = student[i].getAverage();
					lowerStudent = student[i].getName();
				}
			}

			/// Lowest-scoring(avg) student
			cout << "Lower Average Student Name: " << lowerStudent << endl;
			cout << "Lower Average Score: " << loweravgScore << endl;

			for (int i = 0; i < studentCount; i++)
			{

				if (student[i].getGrade() == 'A')
				{
					aStudent++;
				}
				else if (student[i].getGrade() == 'B')
				{
					bStudent++;
				}
				else if (student[i].getGrade() == 'C')
				{
					cStudent++;
				}
				else if (student[i].getGrade() == 'D')
				{
					dStudent++;
				}
			}

			/// Number of passed student
			cout << "Number of Passed with 'A' Student: " << aStudent << endl;
			cout << "Number of Passed with 'B' Student: " << bStudent << endl;
			cout << "Number of Passed with 'C' Student: " << cStudent << endl;
			cout << "Number of Passed with 'D' Student: " << dStudent << endl;

			cout << "Number of Passed Student: " << aStudent + bStudent + cStudent + dStudent << endl;

			for (int i = 0; i < studentCount; i++)
			{
				if (student[i].getGrade() == 'F')
				{
					fStudent++;
				}

			}

			/// Number of failed student
			cout << "Number of Failed Student: " << fStudent << endl;
		}
			break;
		case 5:
			cout << "The system is shutting down!" << endl;
			break;
		default:
			cout << "Something went wrong! Please try again." << endl;
			break;
		}
	}

}
