#include <stdio.h>
int main()
{
    int choice;
    printf("choice 1 is for Date to day\n");
    printf("choice 2 is for Day to Date\n");
    printf("Enter the choice:");
    scanf("%d", &choice);
    if (choice == 1)
    {
        printf("\n<--------------Date to Day Conversion----------->\n");
        int year, m, date, r;
        printf("\nEnter the date   (dd mm yyyy):");
        scanf("%d %d %d", &date, &m, &year);
        int y = year % 100; // last 2 digits of year
        int c = year / 100; // first 2 digits of year
        if (m < 3)          // Here, we consider jan & feb as 13th and 14th month of the previous year
        {
            m += 12;
            y--;
        }
        int sum = date + (13 * (m + 1)) / 5 + y + (y / 4) + (c / 4) + (5 * c); // zeller's congurence method
        int ans = sum % 7;
        printf("\nThe day is :");
        switch (ans)
        {
        case 0: // 0 is the code for Saturday
            printf("Saturday");
            break;
        case 1: // 1 is the code for Sunday
            printf("Sunday");
            break;
        case 2: // 2 is the code for Monday
            printf("Monday");
            break;
        case 3: // 3 is the code for Tuesday
            printf("Tuesday");
            break;
        case 4: // 4 is the code for Wednesday
            printf("Wednesday");
            break;
        case 5: // 5 is the code for Thursday
            printf("Thursday");
            break;
        case 6: // 6 is the code for Friday
            printf("Friday");
            break;
        }
    }
    else if (choice == 2)
    {
        printf("\n<---------------Day to Date conversion------------>\n");
        int month, year, day, firstDay;
        int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

        printf("\nEnter month (1-12): ");
        scanf("%d", &month);

        printf("Enter year: ");
        scanf("%d", &year);

        printf("Enter day of week \n(0=Sunday\n1=Monday\n2=Tuesday\n3=Wednesday\n4=Thursday\n5=Friday\n6=Saturday): ");
        scanf("%d", &day);

        // Check for leap year
        if (month == 2 && (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)))
        {
            daysInMonth[1] = 29;
        }

        // Calculate the day of the week of the first day of the month
        // Zeller's Congruence
        int m = month;
        int y = year;

        if (m < 3)
        {
            m += 12;
            y--;
        }

        firstDay = (1 + (13 * (m + 1)) / 5 + y + y / 4 - y / 100 + y / 400) % 7;

        // Convert Zeller's result:
        // 0 = Saturday, 1 = Sunday, ..., 6 = Friday
        firstDay = (firstDay + 6) % 7;

        printf("\nDates: ");

        int date = 1 + (day - firstDay + 7) % 7; // Find the first occurrence of the required day

        while (date <= daysInMonth[month - 1]) // Print all occurrences (maximum 5)
        {
            printf("%d ", date);
            date += 7;
        }
    }
    else
    {
        printf("Invalid choice");
    }

    return 0;
}