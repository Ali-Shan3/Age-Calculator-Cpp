#include <iostream>
using namespace std;
int maxdayinmonth(int month, int year)
{
    switch (month)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        return 31;

    case 4:
    case 6:
    case 9:
    case 11:
        return 30;
    case 2:
        if (year % 4 == 0)
            return 29;
        else
            return 28;
    }
}
bool isvalidDate(int d, int m, int y)
{
    if (d < 0 || d>31)
        return false;
    if (m < 0 || m>12)
        return false;
    if (m == 4 || m == 6 || m == 9 || m == 11 && d < 31)
        return true;
    if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12)
        return true;
    if (y % 4 == 0 && d <= 29)
        return true;
    if (y % 4 != 0 && d < 29)
        return true;
}

bool isvalidDOD(int dob, int mob, int yob, int dod, int mod, int yod)
{
    if (yod > yob)
        return true;
    if (mod > mob)
        return true;
    return(dod > dob);
}

void date_calculator(int dob, int mob, int yob, int dod, int mod, int yod)
{
    int day, month, year;
    day = dod - dob;
    if (day < 0)
    {
        mod--;
        day += maxdayinmonth(mod, yod);
    }
    month = mod - mob;
    if (month < 0)
    {
        yod--;
        month += 12;
    }
    year = yod - yob;

    cout << "your age is:     " << day << "Days   " << month << "Months   " << year << "years";
}

int main()
{
    int dob = 20, mob = 5, yob = 1999, dod = 1, mod = 9, yod = 2020;
    do
    {

        do
        {
            cout << "enter your DOB : ";
            cin >> dob >> mob >> yob;
            if (isvalidDate(dob, mob, yob) == false)
                cout << "invalid Date  try again : ";
        } while (isvalidDate(dob, mob, yob) == false);

        do
        {
            cout << "enter today's date : ";
            cin >> dod >> mod >> yod;
            if (isvalidDate(dod, mod, yod) == false)
                cout << "invalid Date  try againm : ";
        } while (isvalidDate(dod, mod, yod) == false || isvalidDOD(dob, mob, yob, dod, mod, yod) == false);
        date_calculator(dob, mob, yob, dod, mod, yod);
    } while (false);
}


