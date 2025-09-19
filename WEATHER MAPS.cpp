#include <iostream>
#include <map>
#include <tuple>
#include <string>
using namespace std;

int main()
{
    // Use map<string, double> for day-temperature pairs
    map<string, double> weatherData = {
        {"Monday", 5.5},
        {"Tuesday", 12.3},
        {"Wednesday", 18.9},
        {"Thursday", 22.1},
        {"Friday", 9.0},
        {"Saturday", 24.5},
        {"Sunday", 15.2}};

    // Char variable for weather condition (S=sunny, R=rainy, etc.)
    map<string, char> conditions = {
        {"Monday", 'R'},
        {"Tuesday", 'S'},
        {"Wednesday", 'S'},
        {"Thursday", 'S'},
        {"Friday", 'R'},
        {"Saturday", 'S'},
        {"Sunday", 'C'} // Cloudy for example
    };

    // Track warmest day
    double maxTemp = weatherData.begin()->second;
    string warmestDay = weatherData.begin()->first;

    // Sum for average
    double totalTemp = 0.0;

    for (auto &entry : weatherData)
    {
        const string &day = entry.first;
        double temp = entry.second;
        char cond = conditions[day];

        cout << day << " (" << cond << "): " << temp << "°C - ";

        if (temp < 10)
            cout << "Cold";
        else if (temp <= 20)
            cout << "Ok";
        else
            cout << "Warm";

        cout << endl;

        if (temp > maxTemp)
        {
            maxTemp = temp;
            warmestDay = day;
        }

        totalTemp += temp;
    }

    double averageTemp = totalTemp / weatherData.size();
    tuple<string, double> warmest = make_tuple(warmestDay, maxTemp);

    cout << "\nWarmest Day: " << get<0>(warmest)
         << " with " << get<1>(warmest) << "°C" << endl;

    cout << "Average Temperature: " << averageTemp << "°C" << endl;

    return 0;
}
