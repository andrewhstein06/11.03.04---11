// Andrew Stein
// 4/21/2023
// This program calculates the cost of an order

#include <iostream>
using namespace std;
int main()
{
    const int intSHIPPINGCOST = 15;
    double dblpoundsOrdered = 0.0;
    float fltcostPerPound = 0.0;
    char chrshippingIndicator = 'a';
    float fltTotal = 0.0;

    cout << "Enter the amount of pounds you ordered: ";
    cin >> dblpoundsOrdered;
    cout << "Enter the cost per pound: ";
    cin >> fltcostPerPound;
    cout << "Enter if there is shpping cost(t = true; f = false): ";
    cin >> chrshippingIndicator;
    chrshippingIndicator = toupper(chrshippingIndicator);
    
    fltTotal = static_cast<float>(dblpoundsOrdered) * fltcostPerPound;

    if(chrshippingIndicator == 'T'){
        fltTotal += static_cast<float>(intSHIPPINGCOST);
        cout << "Your total cost is: " << fltTotal <<endl;
    }else if(chrshippingIndicator == 'F'){
        cout << "Your total cost is: " << fltTotal << endl;
    }else{
        cout << "Please enter a t or f. " << endl;
    }

    system("pause");
    return 0;
}

//Input
//10
//12.54
//yes
//
//Output
//140.40

//Input
//5
//11.59
//no
//
//Output
//59.95