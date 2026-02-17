#include <iostream>

using namespace std;

int getResponse(int maximumNumberOfTries, char &resp);

int main()
{
    char resp = ' ';
    int tries = 3;

    int returnCode = getResponse(tries, resp);

    cout << "Number of retries: " << tries;
    cout << " Return-Code: " << returnCode;
    cout << " RESPONSE= " << resp;

    return 0;
}

int getResponse(int maximumNumberOfTries, char &resp)
{
    int returnValue = 3;
    bool isValid = false;

    for (int attempt = 1; attempt <= maximumNumberOfTries && !isValid; attempt++)
    {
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