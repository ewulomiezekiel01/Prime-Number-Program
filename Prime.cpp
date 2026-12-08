#include <iostream>
using namespace std;
int main()
{
    int number;
    int count = 0;

    cout << "Enter any number: ";
    cin >> number;

    if (number <= 1)
    {
        count = 1;
    }
    else
    {
        for (int i = 2; i < number; i++)
        {
            if (number % i == 0)
            {
                count = 1;
                break;
            }
        }
    }

    if (count == 0)
    {
        cout << number << " is a prime number";
    }
    else
    {
        cout << number << " is not a prime number";
    }

    return 0;
}
