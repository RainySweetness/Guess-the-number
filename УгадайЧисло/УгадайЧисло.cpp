#include <iostream>
#include <ctime>
#include <random>

using namespace std;

int main()
{
    srand(time(0));

    int n;
    bool IsAnswerTrue = false;
    int answer;

    bool OffGame= false;
    char yORn;
    int attempts = 0;

    while (OffGame == false) {
        n = rand() % 100 + 1;

        while (IsAnswerTrue == false) {
            attempts += 1;
            cout << "Enter number 1-100" << endl;
            cin >> answer;
            if (answer == n)
            {
                cout << "The answer is correct! Congratulations! It took "<< attempts <<" attempts" << endl;
                IsAnswerTrue = true;
                attempts = 0;
                break;
            }
            if (answer > n)
            {
                cout << "The answer is less than your number. Try again." << endl;
            }
            if (answer < n)
            {
                cout << "The answer is greater than your number. Try again." << endl;
            }
        }

        cout << "Try again? (y/n)" << endl;
        cin >> yORn;
        if ((yORn == 'y') || (yORn == 'Y'))
        {
            OffGame = false;
            IsAnswerTrue = false;

        }
        if ((yORn == 'n') || (yORn == 'N'))
        {
            OffGame = true;
        }
    }
}