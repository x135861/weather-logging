#include <iostream>
#include <vector>
#include <tuple>
#include <string>
using namespace std;

int main()
{
    // Days of the week
    vector<string> days = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};

    // Example temperatures
    vector<double> temperatures = {5.5, 12.3, 18.9, 22.1, 9.0, 24.5, 15.2};

    // Track warmest day
    double maxTemp = temperatures[0];
    string warmestDay = days[0];

    // Print day and temperature with classification
    for (size_t i = 0; i < days.size(); ++i)
    {
        cout << days[i] << ": " << temperatures[i] << "°C - ";

        if (temperatures[i] < 10)
            cout << "Cold";
        else if (temperatures[i] <= 20)
            cout << "Ok";
        else
            cout << "Warm";

        cout << endl;

        if (temperatures[i] > maxTemp)
        {
            maxTemp = temperatures[i];
            warmestDay = days[i];
        }
    }

    tuple<string, double> warmest = make_tuple(warmestDay, maxTemp);

    cout << "\nWarmest Day: " << get<0>(warmest)
         << " with " << get<1>(warmest) << "°C" << endl;

    return 0;
}
