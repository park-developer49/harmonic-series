#include <iostream>

using namespace std;

int main()
{
    double sum = 0;
    double i = 1;
    int input = 0;
    
    while(input < 1)
    {
      cout << "Which number would you like to see? Enter a natural number: ";
      cin >> input;
    }

    while(sum < input)
    {
        sum = sum + (1/i);
        cout << sum << endl;
        i = i + 1;
    }

    cout << "\nNumbers added together: " << (i - 1);
    return 0;
}
