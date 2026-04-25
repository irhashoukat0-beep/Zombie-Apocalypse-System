#include <iostream>
#include "ZombieSystem.h"

using namespace std;

int main() {
    cout << "--- Zombie Apocalypse Settlement System ---" << endl << endl;

    // 1. Testing Constructors (Function Overloading)
    Settlement s1("Alpha Outpost", 50, 100, 7.5);
    Settlement s2("Bravo Station", 30, 60, 5.0);
    Settlement s3; // Default constructor

    cout << "Initial Settlements:" << endl;
    cout << s1 << s2 << s3 << endl;

    // 2. Testing Operator Overloading (+) - Merging
    cout << "Merging Alpha and Bravo..." << endl;
    Settlement unitedColony = s1 + s2;
    cout << "United Colony Status:" << endl;
    cout << unitedColony << endl;

    // 3. Testing Operator Overloading (-) - Zombie Raid
    cout << "A massive zombie raid occurs on Alpha Outpost!" << endl;
    s1 = s1 - 20; // 20 units of food lost
    cout << "Alpha Outpost after raid:" << endl;
    cout << s1 << endl;

    // 4. Testing Operator Overloading (==) - Comparison
    cout << "Comparing Alpha and Bravo strength..." << endl;
    if (s1 == s2) {
        cout << "Both settlements have equal survival chances." << endl;
    }
    else {
        cout << "Settlements have different survival ratings." << endl;
    }

    cout << "\n--- End of Simulation ---" << endl;

    return 0;
}