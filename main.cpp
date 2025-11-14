#include <iostream>
#include <stdio.h>

using namespace std;

int CalculateYears(int totalDays){
    if (totalDays > 0) {
        return totalDays / 365;
    } else {
        return 0;
    }
}

int CalculateMonths(int years, int totalDays){
    int result;
    
    if (years >= 1) {
        result = totalDays % 365;
        if (result >= 12) {
            return result / 30;
        } else {
            return result;
        }
    } else {
        return totalDays / 30;
    }
}

int CalculateDays(int months, int totalDays){
    if (months > 0) {
        return (totalDays % 365) % 30;
    } else {
        return totalDays;
    }
}

int main() {
    int totalDays, years, months, days;
    cin >> totalDays;

    years = CalculateYears(totalDays);
    months = CalculateMonths(years, totalDays);
    days = CalculateDays(months, totalDays);

    cout << years << " ano(s)" << endl;
    cout << months << " mes(es)" << endl;
    cout << days << " dia(s)" << endl;
    return 0;
}