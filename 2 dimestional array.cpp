#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int students, subjects;
    int grades[10][10];

    cout << "Enter number of students: ";
    cin >> students;

    cout << "Enter number of subjects: ";
    cin >> subjects;

    if (students < 1 || students > 10 ||
        subjects < 1 || subjects > 10)
    {
        cout << "Invalid number of students or subjects.";
        return 0;
    }

    for (int i = 0; i < students; i++)
    {
        cout << "\nEnter grades for Student " << i + 1 << ":\n";

        for (int j = 0; j < subjects; j++)
        {
            cout << "Subject " << j + 1 << ": ";
            cin >> grades[i][j];

            while (grades[i][j] < 0 || grades[i][j] > 100)
            {
                cout << "Enter grade between 0 and 100: ";
                cin >> grades[i][j];
            }
        }
    }    cout << "\nGrades Table:\n";

    cout << "Student\t";

    for (int j = 0; j < subjects; j++)
    {
        cout << "Sub " << j + 1 << "\t";
    }

    cout << endl;

    for (int i = 0; i < students; i++)
    {
        cout << i + 1 << "\t";

        for (int j = 0; j < subjects; j++)
        {
            cout << grades[i][j] << "\t";
        }

        cout << endl;
    }

    cout << "\nAverage Grades of Students:\n";

    for (int i = 0; i < students; i++)
    {
        int sum = 0;

        for (int j = 0; j < subjects; j++)
        {
            sum = sum + grades[i][j];
        }

        double average = (double)sum / subjects;

        cout << "Student " << i + 1 << ": "
             << fixed << setprecision(2)
             << average << endl;
    }
    cout << "\nAverage Grades of Subjects:\n";

    for (int j = 0; j < subjects; j++)
    {
        int sum = 0;

        for (int i = 0; i < students; i++)
        {
            sum = sum + grades[i][j];
        }

        double average = (double)sum / students;

        cout << "Subject " << j + 1 << ": "
             << fixed << setprecision(2)
             << average << endl;
    }

    return 0;
}