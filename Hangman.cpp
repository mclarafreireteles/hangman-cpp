#include <iostream>
#include <string>
using namespace std;

const string SECRET_WORD = "WATERMELON";

bool letter_exists(char attempt)
{
    for (char letter : SECRET_WORD)
    {
        if (attempt == letter)
        {
            return true;
        }
    }
    return false;
}

int main()
{
    cout << SECRET_WORD << endl;
    bool win = false;
    bool hang = false;

    while (!win && !hang)
    {
        char attempt;
        cout << "What's your attempt? ";
        cin >> attempt;

        if (letter_exists(attempt))
        {
            cout << "ok!" << endl;
        }
        else
        {
            cout << "wrong letter" << endl;
        }
    }
}