#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    int attendance[n];

    cout << "Enter attendance (number of days present) for each student:\n";
    for (int i = 0; i < n; i++)
    {
        cout << "Student " << i + 1 << ": ";
        cin >> attendance[i];
    }

    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += attendance[i];
    }

    double average = (double)sum / n;

    cout << "\nAverage Attendance = " << average << endl;

    int highest = attendance[0];
    int lowest = attendance[0];
    int highStudent = 0;
    int lowStudent = 0;

    for (int i = 1; i < n; i++)
    {
        if (attendance[i] > highest)
        {
            highest = attendance[i];
            highStudent = i;
        }

        if (attendance[i] < lowest)
        {
            lowest = attendance[i];
            lowStudent = i;
        }
    }

    cout << "Highest Attendance = " << highest
         << " (Student " << highStudent + 1 << ")" << endl;

    cout << "Lowest Attendance = " << lowest
         << " (Student " << lowStudent + 1 << ")" << endl;

    int zeroCount = 0;

    for (int i = 0; i < n; i++)
    {
        if (attendance[i] == 0)
        {
            zeroCount++;
        }
    }

    cout << "Students with Zero Attendance = "
         << zeroCount << endl;

    int mode = attendance[0];
    int maxFrequency = 0;

    for (int i = 0; i < n; i++)
    {
        int frequency = 0;

        for (int j = 0; j < n; j++)
        {
            if (attendance[i] == attendance[j])
            {
                frequency++;
            }
        }

        if (frequency > maxFrequency)
        {
            maxFrequency = frequency;
            mode = attendance[i];
        }
    }

    cout << "Most Common Attendance (Mode) = "
         << mode << endl;


    return 0;
}
