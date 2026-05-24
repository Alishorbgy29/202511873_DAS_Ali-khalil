#include <iostream>
using namespace std;

// Function to calculate average
float calculateAverage(int total)
{
    return total / 3.0;
}

int main()
{
    string name;
    int mark1, mark2, mark3;
    int total;
    float average;
    char choice;

    do
    {
        // Input student details
        cout << "Enter student name: ";
        cin >> name;

        cout << "Enter marks for 3 subjects: ";
        cin >> mark1 >> mark2 >> mark3;

        // Calculate total and average
        total = mark1 + mark2 + mark3;
        average = calculateAverage(total);

        // Display result
        cout << "\n--- Student Result ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Total: " << total << endl;
        cout << "Average: " << average << endl;

        // Pass or fail
        if (average >= 50)
        {
            cout << "Status: Passed" << endl;
        }
        else
        {
            cout << "Status: Failed" << endl;
        }

        // Ask for another student
        cout << "\nDo you want to enter another student? (y/n): ";
        cin >> choice;

        cout << endl;

    } while (choice == 'y' || choice == 'Y');

    return 0;
}
