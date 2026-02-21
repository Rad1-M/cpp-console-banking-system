#pragma once
#include "clsScreen.h"
#include "clsUser.h"
#include "clsInputValidate.h"

class clsDeleteUsertScreen :
    protected clsScreen
{
private:
    static void _PrintClient(clsUser User)
    {
        cout << "\nClient Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << User.FirstName;
        cout << "\nLastName    : " << User.LastName;
        cout << "\nFull Name   : " << User.FullName();
        cout << "\nEmail       : " << User.Email;
        cout << "\nPhone       : " << User.Phone;
        cout << "\nAcc. Number : " << User.UserName;
        cout << "\nPassword    : " << User.Password;
        cout << "\nBalance     : " << User.Permissions;
        cout << "\n___________________\n";

    }

public:
    static void ShowDeleteClientScreen() {
        _DrawScreenHeader("\t\tDelete User Screen");

        string UserName = "";

        cout << "\nPlease Enter UserName: ";
        UserName = clsInputValidate::ReadString();
        while (!clsUser::IsUserExist(UserName))
        {
            cout << "\nAccount number is not found, choose another one: ";
            UserName = clsInputValidate::ReadString();
        }

        clsUser User = clsUser::Find(UserName);
        _PrintClient(User);

        cout << "\nAre you sure you want to delete this User y/n ?";
        char Answer = 'n';
        cin >> Answer;
        if (Answer == 'y' || Answer == 'Y') {
            if (User.Delete()) {
                cout << "\nUser Deleted Successfully :-)\n";
                _PrintClient(User);
            }
            else
            {
                cout << "\nError User Was not Deleted\n";
            }
        }
    }
};

