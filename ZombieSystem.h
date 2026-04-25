#ifndef ZOMBIESYSTEM_H
#define ZOMBIESYSTEM_H

#include <iostream>
#include <string>

using namespace std;

// Real-world problem modeling: Managing a survivor settlement [cite: 18, 40]
class Settlement {
private:
    string colonyName;
    int survivorCount;
    int foodSupplies;
    double defenseRating;

public:
    // --- FUNCTION OVERLOADING (3 Variants) [cite: 20, 21] ---

    // 1. Default initialization [cite: 22]
    Settlement() {
        colonyName = "Generic Outpost";
        survivorCount = 10;
        foodSupplies = 50;
        defenseRating = 2.0;
    }

    // 2. Parameterized initialization [cite: 23]
    Settlement(string name, int survivors, int food, double defense) {
        colonyName = name;
        survivorCount = survivors;
        foodSupplies = food;
        defenseRating = defense;
    }

    // 3. Alternate/Copy initialization (Refugee migration logic) [cite: 24]
    Settlement(const Settlement& other) {
        colonyName = "Refugees from " + other.colonyName;
        survivorCount = other.survivorCount / 2;
        foodSupplies = other.foodSupplies / 3;
        defenseRating = 1.0;
    }

    // --- OPERATOR OVERLOADING (4 Operators) [cite: 25, 26] ---

    // Arithmetic Operator (+): Merging two colonies [cite: 27]
    Settlement operator+(const Settlement& other) {
        return Settlement(
            colonyName + " Union",
            survivorCount + other.survivorCount,
            foodSupplies + other.foodSupplies,
            (defenseRating + other.defenseRating)
        );
    }

    // Arithmetic Operator (-): Resource consumption or raid loss [cite: 27]
    Settlement operator-(int loss) {
        Settlement temp = *this;
        temp.foodSupplies -= loss;
        if (temp.foodSupplies < 0) temp.foodSupplies = 0;
        return temp;
    }

    
    bool operator==(const Settlement& other) const {
        return (this->survivorCount == other.survivorCount && this->defenseRating == other.defenseRating);
    }

    // Output Operator (<<): Friend function for display [cite: 28]
    friend ostream& operator<<(ostream& os, const Settlement& s) {
        os << "\n================================" << endl;
        os << " COLONY: " << s.colonyName << endl;
        os << " Survivors: " << s.survivorCount << endl;
        os << " Food Units: " << s.foodSupplies << endl;
        os << " Defense Level: " << s.defenseRating << endl;
        os << "================================" << endl;
        return os;
    }
};

#endif