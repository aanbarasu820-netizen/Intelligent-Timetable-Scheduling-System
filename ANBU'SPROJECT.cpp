#include <iostream>
#include <string>
using namespace std;

int main()
{
    string subject[5] = {
        "C++",
        "Python",
        "Mathematics",
        "English",
        "Digital Electronics"
    };

    string teacher[5] = {
        "Ravi",
        "Priya",
        "Kumar",
        "Anitha",
        "Suresh"
    };

    string time[5] = {
        "9:00 - 10:00",
        "10:00 - 11:00",
        "11:00 - 12:00",
        "1:00 - 2:00",
        "2:00 - 3:00"
    };

    string day[5] = {
        "Monday",
        "Tuesday",
        "Wednesday",
        "Thursday",
        "Friday"
    };

    string classroom[5] = {
        "Room 101",
        "Room 102",
        "Room 103",
        "Room 104",
        "Room 105"
    };

    cout << "\n====================================";
    cout << "\n   INTELLIGENT TIMETABLE SYSTEM";
    cout << "\n====================================\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "\nDay       : " << day[i];
        cout << "\nTime      : " << time[i];
        cout << "\nSubject   : " << subject[i];
        cout << "\nTeacher   : " << teacher[i];
        cout << "\nClassroom : " << classroom[i];

        cout << "\n------------------------------------";
    }

    cout << "\n\nTimetable generated successfully!";

    return 0;
}
