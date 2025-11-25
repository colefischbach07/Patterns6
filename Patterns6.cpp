/*
filename: patterns6.cpp
programmer : cole fischbach
date : 11 / 24 / 2025
purpose :

Note – Pattern A will appear first in the output, followed by Pattern B.

Pattern A
+
++
+++
++++
+++++
++++++
+++++++
++++++++
+++++++++
++++++++++
  Pattern B
 ++++++++++
  +++++++++
   ++++++++
    +++++++
     ++++++
      +++++
       ++++
        +++
         ++
          +

*/


#include <iostream>
using namespace std;

int main()
{
    char userInput;

    cout << "Would you like to see Pattern A? (y/n): ";
    cin >> userInput;
    if (userInput == 'y' || userInput == 'Y')
    {
        for (int i = 1; i <= 10; ++i)
        {
            for (int j = 1; j <= i; ++j)
            {
                cout << "+";
            }
            cout << endl;
        }
    }

    cout << "Would you like to see Pattern B? (y/n): ";
    cin >> userInput;
    if (userInput == 'y' || userInput == 'Y')
    {
        for (int i = 10; i >= 1; --i)
        {
            for (int j = 1; j <= 10 - i; ++j)
            {
                cout << " ";
            }
            for (int k = 1; k <= i; ++k)
            {
                cout << "+";
            }
            cout << endl;
        }
    }
    return 0;
}
