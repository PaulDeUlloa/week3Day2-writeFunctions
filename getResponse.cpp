#include <iostream>

using namespace std;

// our function getResponse exists and takes the following:
int getResponse(int maximumNumberOfTries, char &resp);

int main()
{
    // holds our user's response, and it's currently a blank space
    char resp = ' ';

    // declaring the maximum number of attempts that are allowed.
    int tries = 3;

    // calls our function
    int returnCode = getResponse(tries, resp);

    // prints all results to user with the following:
    cout << "Number of retries: " << tries;
    cout << " Return-Code: " << returnCode;
    cout << " RESPONSE= " << resp;

    return 0;
}

int getResponse(int maximumNumberOfTries, char &resp)
{
    // holds the value that we eventually return
    int returnValue = 3;

    // stops early if valid if valid input is entered
    bool isValid = false;

    for (int attempt = 1; attempt <= maximumNumberOfTries && !isValid; attempt++)
    {
        // where we get our users input
        cout << "Please enter your response (Y/y/N/n/?): ";
        cin >> resp;

        if (resp == 'Y' || resp == 'y')
        {
            returnValue = 0;
            isValid = true;
        }
        else if (resp == 'N' || resp == 'n')
        {
            returnValue = 1;
            isValid = true;
        }
        else if (resp == '?')
        {
            returnValue = 2;
            isValid = true;
        }
        else
        {
            returnValue = 3;
        }
    }
    return returnValue;
}