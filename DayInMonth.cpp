#include <iostream>

using namespace std;

int main() {
    int month;
    int year;
    int days = 0;

    // STEP 1: Get user inputs using clear console prompts
    cout << "Enter a month (1-12): ";
    cin >> month;
    cout << "Enter a year: ";
    cin >> year;

    // STEP 2: Input Validation (Ensure month falls in the valid numeric range)
    if (month < 1 || month > 12) {
        cout << "Invalid month entered." << endl;
        return 1; // Exit early to prevent calculation errors
    }

    // STEP 3: Organize execution paths using a clean multi-alternative switch statement
    switch (month) {
        // Group all months that share exactly 31 days
        case 1:  // January
        case 3:  // March
        case 5:  // May
        case 7:  // July
        case 8:  // August
        case 10: // October
        case 12: // December
            days = 31;
            break;

        // Group all months that share exactly 30 days
        case 4:  // April
        case 6:  // June
        case 9:  // September
        case 11: // November
            days = 30;
            break;

        // STEP 4: Nested decision logic specifically for February leap years
        case 2:
            if (year % 100 == 0) {
                // Century years are only leap years if also divisible by 400
                if (year % 400 == 0) {
                    days = 29;
                } else {
                    days = 28;
                }
            } else {
                // Non-century years are leap years if divisible by 4
                if (year % 4 == 0) {
                    days = 29;
                } else {
                    days = 28;
                }
            }
            break;
    }

    // STEP 5: Display the final result matching the exact sample layout format
    cout << days << " days" << endl;

    return 0;
}