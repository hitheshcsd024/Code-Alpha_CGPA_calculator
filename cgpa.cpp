#include <iostream>
using namespace std;

int main() {
    cout << "=====================================\n";
    cout << "     CODEALPHA - CGPA CALCULATOR\n";
    cout << "=====================================\n\n";
    
    int n;
    cout << "Enter number of courses: ";
    cin >> n;
    
    double totalCredits = 0;
    double totalPoints = 0;
    
    for(int i = 1; i <= n; i++) {
        char grade;
        double credits;
        
        cout << "\nCourse " << i << ":\n";
        cout << "Enter grade (A/B/C/D/F): ";
        cin >> grade;
        grade = toupper(grade);
        
        cout << "Enter credit hours: ";
        cin >> credits;
        
        double points;
        if(grade == 'A') points = 4.0;
        else if(grade == 'B') points = 3.0;
        else if(grade == 'C') points = 2.0;
        else if(grade == 'D') points = 1.0;
        else points = 0.0;
        
        totalCredits += credits;
        totalPoints += (points * credits);
    }
    
    double cgpa = totalPoints / totalCredits;
    
    cout << "\n\n=====================================\n";
    cout << "            RESULTS\n";
    cout << "=====================================\n";
    cout << "Total Credits: " << totalCredits << endl;
    cout << "Total Points: " << totalPoints << endl;
    cout << "CGPA: " << cgpa << endl;
    cout << "=====================================\n";
    
    return 0;
}