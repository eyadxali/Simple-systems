#include <iostream>
using namespace std;

class Student
{
private:
    string name;
    int grade;

public:
    Student()
    {
        name = "";
        grade = 0;
    }

    void inputStudentData()
    {
        cout << "Enter student name: ";
        cin >> name;

        cout << "Enter student grade: ";
        cin >> grade;
    }

    bool hasPassed() const
    {
        return grade >= 50;
    }

    string getName() const
    {
        return name;
    }

    int getGrade() const
    {
        return grade;
    }
};

int main()
{
    const int STUDENT_COUNT = 5;
    Student students[STUDENT_COUNT];

    cout << "===== Enter Students Data =====\n";

    for (int i = 0; i < STUDENT_COUNT; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        students[i].inputStudentData();
    }

    cout << "\n===== Passed Students =====\n";

    for (int i = 0; i < STUDENT_COUNT; i++)
    {
        if (students[i].hasPassed())
        {
            cout << "Name : " << students[i].getName()
                << "\nGrade: " << students[i].getGrade()
                << "\n------------------------\n";
        }
    }
    system("pause");
    return 0;
}
