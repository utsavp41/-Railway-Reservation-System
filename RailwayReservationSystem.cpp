#include <iostream>
#include <iomanip>
#include <string>
#include <cstring>
using namespace std;

class Train
{
private:
    int trainNumber;
    string trainName;
    char source[50];
    char destination[50];
    char travelTime[10];

public:
    static int totalTrains;

    Train()
    {
        trainNumber = 0;
        trainName = "";
        strcpy(source, "");
        strcpy(destination, "");
        strcpy(travelTime, "");
    }

    Train(int num, string name, const char *src, const char *dest, const char *time)
    {
        trainNumber = num;
        trainName = name;
        strcpy(source, src);
        strcpy(destination, dest);
        strcpy(travelTime, time);
        totalTrains++;
    }

    ~Train()
    {
    }

    int getTrainNumber()
    {
        return trainNumber;
    }

    void getTrainDetails()
    {
        cout << setw(10) << trainNumber
             << setw(15) << trainName
             << setw(12) << source
             << setw(15) << destination
             << setw(10) << travelTime << endl;
    }
};

int Train::totalTrains = 0;

void addTrain(Train trains[], int &count)
{
    int num;
    string name;
    char src[50], dest[50], time[10];

    cout << "\nEnter Train Number: ";
    cin >> num;
    cin.ignore();

    cout << "Enter Train Name: ";
    getline(cin, name);

    cout << "Enter Source: ";
    cin.getline(src, 50);

    cout << "Enter Destination: ";
    cin.getline(dest, 50);

    cout << "Enter Travel Time: ";
    cin.getline(time, 10);

    trains[count] = Train(num, name, src, dest, time);
    count++;

    cout << "\n Train Added Successfully!\n";
}

void displayAllTrains(Train trains[], int count)
{
    if (count == 0)
    {
        cout << "\n No Train Records Found!\n";
        return;
    }

    cout << "\n----------------------------------------------------------\n";
    cout << setw(10) << "Number"
         << setw(15) << "Name"
         << setw(12) << "Source"
         << setw(15) << "Destination"
         << setw(10) << "Time\n";
    cout << "----------------------------------------------------------\n";

    for (int i = 0; i < count; i++)
    {
        trains[i].getTrainDetails();
    }
}

void searchTrain(Train trains[], int count)
{
    int num;
    cout << "\nEnter Train Number to Search: ";
    cin >> num;

    for (int i = 0; i < count; i++)
    {
        if (trains[i].getTrainNumber() == num)
        {
            cout << "\n Train Found:\n";
            cout << setw(10) << "Number"
                 << setw(15) << "Name"
                 << setw(12) << "Source"
                 << setw(15) << "Destination"
                 << setw(10) << "Time\n";

            trains[i].getTrainDetails();
            return;
        }
    }

    cout << "\n Train Not Found!\n";
}

int main()
{
    Train trains[50];
    int count = 0;
    int choice;

    do
    {
        cout << "\n--- Railway Reservation System Menu ---\n";
        cout << "1. Add New Train Record\n";
        cout << "2. Display All Train Records\n";
        cout << "3. Search Train by Number\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addTrain(trains, count);
            break;
        case 2:
            displayAllTrains(trains, count);
            break;
        case 3:
            searchTrain(trains, count);
            break;
        case 4:
            cout << "\n Exiting the System. Goodbye!\n";
            break;
        default:
            cout << "\n Invalid Choice! Try Again.\n";
        }

    } while (choice != 4);

    return 0;
}
