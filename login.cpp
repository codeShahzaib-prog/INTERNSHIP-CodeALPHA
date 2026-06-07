#include <iostream>
#include <fstream>
using namespace std;

void registerUser()
{
    string username, password;
    string user, pass;
    bool exists = false;

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream readFile("users.txt");

    while(readFile >> user >> pass)
    {
        if(user == username)
        {
            exists = true;
            break;
        }
    }

    readFile.close();

    if(exists)
    {
        cout << "Username already exists!\n";
        return;
    }

    ofstream file("users.txt", ios::app);

    file << username << " " << password << endl;

    file.close();

    cout << "Registration Successful!\n";
}

void loginUser()
{
    string username, password;
    string user, pass;
    bool found = false;

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream file("users.txt");

    while(file >> user >> pass)
    {
        if(user == username && pass == password)
        {
            found = true;
            break;
        }
    }

    file.close();

    if(found)
        cout << "Login Successful!\n";
    else
        cout << "Invalid Username or Password!\n";
}

int main()
{
    int choice;

    cout << "1. Register\n";
    cout << "2. Login\n";
    cout << "Enter Choice: ";
    cin >> choice;

    if(choice == 1)
        registerUser();

    else if(choice == 2)
        loginUser();

    else
        cout << "Invalid Choice";

    return 0;
}