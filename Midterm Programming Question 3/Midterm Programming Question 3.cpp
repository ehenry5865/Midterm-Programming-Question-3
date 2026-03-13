// Elijah Henry

// Section: CIS-121-702

// Purpose: Making a tool that's built from focused, well-named functions that each do one job.

#include <iostream>
using namespace std;

// Checks if a number is even
bool isEven(int n)
{
	return (n % 2 == 0);
}

// Computes the average and returns 0.0 if count is 0
double computeAverage(double total, int count)
{
	if (count == 0)
	return 0.0;

	return total / count;

}

// Prints the statistical summary
void printReport(int count, double sum, int minVal, int maxVal, double avg, int evenCount, int oddCount)
{
    cout << "\n----- Statistical Summary -----" << endl;
    cout << "Count: " << count << endl;
    cout << "Sum: " << sum << endl;
    cout << "Minimum: " << minVal << endl;
    cout << "Maximum: " << maxVal << endl;
    cout << "Average: " << avg << endl;
    cout << "Even numbers: " << evenCount << endl;
    cout << "Odd numbers: " << oddCount << endl;
}

int main()
{
    int num;
    int count = 0;
    double sum = 0;

    int minVal;
    int maxVal;

    int evenCount = 0;
    int oddCount = 0;

    cout << "Enter integers (0 to stop): ";
    cin >> num;

    // Sentinel loop, stops when user enters 0
    while (num != 0)
    {
        // If this is the first valid number, set min and max
        if (count == 0)
        {
            minVal = num;
            maxVal = num;
        }

        count++;
        sum += num;

        // Update minimum
        if (num < minVal)
            minVal = num;

        // Update maximum
        if (num > maxVal)
            maxVal = num;

        // Check if even or odd using the function
        if (isEven(num))
            evenCount++;
        else
            oddCount++;

        cin >> num; // read the next number
    }

    // If no numbers were entered
    if (count == 0)
    {
        cout << "No numbers were entered." << endl;
    }
    else
    {
        double avg = computeAverage(sum, count);
        printReport(count, sum, minVal, maxVal, avg, evenCount, oddCount);
    }

    return 0;
}