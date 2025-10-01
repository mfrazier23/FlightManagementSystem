//
// Mikeina Frazier
//Date:01/17/2024
// This program will incorperate Flight Manager information
//
//

#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class FlightInfo {
private:
    int flightNum;
    string destination;
    double departureTime;
    double ticketPrice;
    string airlineName;

public:
    
    FlightInfo(int flightNumber, string dest, double departTime, double price, string airline)
        : flightNum(flightNumber), destination(dest), departureTime(departTime), ticketPrice(price), airlineName(airline) {}


    void displayFlightDetails() const {
        cout << "Flight Number: " << flightNum << endl;
        cout << "Airline: " << airlineName << endl;
        cout << "Destination: " << destination << endl;
        cout << "Departure Time: " << departureTime << " hours" << endl;
        cout << "Ticket Price: $" << ticketPrice << endl;
    }
};

int main() {
    // Create a FlightInfo object for Spirit Airlines
    FlightInfo spiritFlight(67890, "Miami", 7, 500.0, "Spirit Airlines");
    
    // Display flight details
    cout << "Flight details for Spirit Airlines" << endl;
    cout << "==================================" << endl;
    spiritFlight.displayFlightDetails();
    
    
    
    ofstream readmeFile("README.txt");
    readmeFile<<"This program named 'FlightManager' has s a class to handle information about different flights. it has attributes such as flight numbers, destinations, departure times, and ticket prices.";

    
    
    
    
    return 0;
}

