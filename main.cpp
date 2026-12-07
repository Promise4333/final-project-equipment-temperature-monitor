#include <iostream>

using namespace std;

int main()
{

    int stations[4][2] = {
        {101, 85},
        {102, 75},
        {103, 140},
        {104, 95}
    };

    int stationId = 0;
    int tempC = 0;
    int row = 0;

    cout << "Enter station ID (101, 102, 103, or 104): " << endl;
    cout << "Enter a negative number to end: ";
    cin >> stationId;

    while (stationId >= 0)
    {
        row = 0;
        while (row < 4 && stations[row][0] != stationId)
        {
            row++;
        }

        if (row < 4)
        {
            cout << "Enter current temperature (C): ";
            cin >> tempC;

            if (tempC > stations[row][1])
            {
                cout << "ALERT: Station " << stationId
                     << " is over max temp (" << stations[row][1] << " C)! Shut down line." << endl;
            }
            else
            {
                cout << "OK: Station " << stationId
                     << " is within safe limit (" << stations[row][1] << " C max)." << endl << endl;
            }
        }
        else
        {
            cout << "Invalid station ID";
        }

        cout << "Enter station ID (101, 102, 103, or 104): " << endl << endl;
        cout << "Enter a negative number to end: ";
        cin >> stationId;
    }

    return 0;
}
