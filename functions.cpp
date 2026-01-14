#include "function.h"

///////////////////////////////////////////////////////////////
//
// Constructor : StringOperations
// Use : It initializes the string as empty
//       Prevents garbage values
//       Makes sure operations work safely
//
///////////////////////////////////////////////////////////////
StringOperations::StringOperations()
{
    String[0] = '\0';
}

///////////////////////////////////////////////////////////////
//
// Function : AcceptString
// Use : Accept string from client
//
///////////////////////////////////////////////////////////////
void StringOperations::AcceptString()
{
    cout<<"Enter your string: "<<endl;
    cin.getline(String, MAX);
}

///////////////////////////////////////////////////////////////
//
// Function : DisplayString
// Use : Display string on the console
//
///////////////////////////////////////////////////////////////
void StringOperations::DisplayString()
{
    cout<<"Your string is: "
        <<String<<endl;
}

///////////////////////////////////////////////////////////////
//
// Function : ToggleCase
// Use : Convert String Upper case to Lower case
//       Convert String Lower case to Upper case
//
///////////////////////////////////////////////////////////////
void StringOperations::ToggleCase()  
{
    int iSelect;
    char *temp;
    if (String[0] == '\0')
    {
        cout<<"Please enter string first..!"<<endl;
        return;
    }
    cout<<"1. Convert string to small"<<endl
        <<"2. Convert string to capital"<<endl
        <<"0. Exit"<<endl;
    cin>>iSelect;
    cin.ignore();   //IMP

        // Convert Lower Case
        if (iSelect == 1)
        {
            temp = String;
            while (*temp != '\0')
            {
                if ((*temp >= 'A') && (*temp <= 'Z'))
                {
                    *temp += 32;
                }
                temp++;
                
            }
            cout<<endl<<"Converted string is "<<endl
                <<String<<endl;
        }

        // Convert Upper Case
        else if (iSelect == 2)
        {
            temp = String;
            while (*temp != '\0')
            {
                if ((*temp >= 'a') && (*temp <= 'z'))
                {
                    *temp -= 32;
                }
                temp++;
                
            }
            cout<<endl<<"Converted string is "<<endl
                <<String<<endl;
        }
        
        else if (iSelect == 0)
        {
            exit(EXIT_SUCCESS);
        }
        else
        {
             cout<<"Invalid Choice"<<endl;
        }  
}

///////////////////////////////////////////////////////////////
//
// Function : BlankSpaceBetweenString
// Use : Count blank space between string
//
///////////////////////////////////////////////////////////////
void StringOperations::BlankSpaceBetweenString()
{
    int iCount = 0;
    char *temp = String;
    while (*temp != '\0')
    {
        if (*temp == ' ')
        {
            iCount++;
        }
        temp++;
    }
    cout<<"Count is: "<<iCount<<endl;
}

///////////////////////////////////////////////////////////////
//
// Function : CalculateCharacters
// Use : Count Characters
//
///////////////////////////////////////////////////////////////
void StringOperations::CalculateCharacters()
{
    int iCount = 0;
    char *temp = String;
    while (*temp != '\0')
    {
        iCount++;
        temp++;
    }
    cout<<"Characters in string are: "<<iCount<<endl; 
}

///////////////////////////////////////////////////////////////
//
// Function : ReverseString
// Use : Reverse string
//
///////////////////////////////////////////////////////////////
void StringOperations::ReverseString()
{
    char *Start = String,
         *End = String,
          temp;
        while (*End != '\0')    // Move end to last character
        {
            End++;
        }
        End--;  // Points to last valid character
        while (Start < End)
        {
            temp = *Start;
            *Start = *End;
            *End = temp;
            Start++;
            End--;
        }
        cout<<"Reverse string is: "<<String<<endl;
}

///////////////////////////////////////////////////////////////
//
// Function : HomePage
// Use : String Operation Menu
//
///////////////////////////////////////////////////////////////
void StringOperations::HomePage()
{
    int iChoose;
    do
    {
        cout<< "\n--- STRING OPERATIONS MENU ---\n"<<endl
            <<"1. Accept String"<<endl
            <<"2. Dislpay String"<<endl
            <<"3. Convert string to upper or lower case"<<endl
            <<"4. Count Blank Spaces"<<endl
            <<"5. Calculate Characters"<<endl
            <<"6. Reverse String"<<endl
            <<"0. Exit"<<endl;
        cin>>iChoose;
        cin.ignore();
        
        switch (iChoose)
        {
        case 0:
            exit(EXIT_SUCCESS);
            break;
        case 1:
            AcceptString();
            break;
        
        case 2:
            DisplayString();
            break;
        case 3:
            ToggleCase();
            break;
        case 4:
            BlankSpaceBetweenString();
            break;
        case 5:
            CalculateCharacters();
            break;
        case 6:
            ReverseString();
            break;
        default:
            cout<<"Invalid Choice"<<endl;
            break;
        }
    }while (true);
}


