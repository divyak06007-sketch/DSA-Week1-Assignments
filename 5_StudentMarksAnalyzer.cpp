
#include <iostream>
using namespace std;

int main() {
    int n;
    float sum = 0;

    cout << "Enter number of students: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of students";
        return 0;
    }

    int marks[n];

    // Input marks
    for (int i = 0; i < n; i++) {
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks[i];
        sum += marks[i];
    }

    // Bubble Sort - Descending Order
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {

            if (marks[j] < marks[j + 1]) {
                int temp = marks[j];
                marks[j] = marks[j + 1];
                marks[j + 1] = temp;
            }
        }
    }

    // Display sorted marks
    cout << "\nSorted Marks (Highest to Lowest): ";

    for (int i = 0; i < n; i++) {
        cout << marks[i] << " ";
    }

    // Display Top 3
    cout << "\n\nTop 3 Marks:";

    for (int i = 0; i < n && i < 3; i++) {
        cout << "\n" << i + 1 << ". " << marks[i];
    }

    // Calculate Average
    float average = sum / n;

    cout << "\n\nAverage Score: " << average;

    return 0;
}
