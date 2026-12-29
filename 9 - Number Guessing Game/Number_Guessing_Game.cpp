#include <iostream>
#include <random>
using namespace std;
int main()
{
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution <int> RaNum(1, 100);
    
    int ranum = RaNum(gen);
    int in_num, in_num_agn;
    int i = 0, j = 1;


    cout << "==============================================" << endl;
    cout << "             NUMBER GUESSING GAME             " << endl;
    cout << "==============================================" << endl;
    cout << "\n***********   Welcome to the game!   *********\n" << endl;
    cout << "----------------------------------------------" << endl;
    cout << "\nI have selected a number between 1 and 100." << endl;
    cout << "\nINSTRUCTIONS\n";
    cout << "----------------------------------------------" << endl;
    cout << "1. Guess a number from 1 to 100.\n";
    cout << "2. I'll tell you if your guess is\n   too high or too low.\n";
    cout << "3. Keep guessing until you find\n   the correct number.\n";
    cout << "\nNote!: Enter only numbers.\n" << endl;
    cout << "===============================================\n" << endl;
    
    cout << "Guess the correct number I have \nselected from 1 to 100\n\nYour guess : ";
    cin >> in_num;
    
    while (i < ranum)
    {
        if (in_num >= 1 && in_num <= 100)
        {
            if (in_num == ranum)
            {
                cout << "===============================================\n" << endl;
                cout << "Congratulations! You guessed the correct number!" << endl;
                cout << "\n===============================================\n" << endl;
                cout << "Do you want to play again?" << endl;
                cout << "\nEnter 1 for ( Yes ) OR 0 for ( NO ) : ";
                cin >> in_num_agn;
                
                switch (in_num_agn)
                {
                    case 1:
                    {
                        ranum = RaNum(gen);
                        cout << "----------------------------------------------" << endl;
                        cout << "\nLet's Play again!\n" << endl;
                        cout << "Guess the correct number I have \nselected from 1 to 100\n\nYour guess : ";
                        cin >> in_num;
                        break;
                    }
                    
                    case 0:
                    
                    {
                        cout << "===============================================\n" << endl;
                        cout << "\n*********   Thank You for playing :)   *********" << endl;
                        cout << "\n===============================================\n" << endl;
                        i = ranum;
                        break;
                    }
                    
                    default:
                    
                    {
                        cout << "\n----------------------------------------------" << endl;
                        cout << "Invalid choice!" << endl;
                        cout << "----------------------------------------------\n" << endl;
                        cout << "Do you want to play again?" << endl;
                        cout << "\nEnter 1 for ( Yes ) OR 0 for ( NO ) : ";
                        cin >> in_num_agn;
                        j = in_num_agn;
                        
                        while (j != 1 && j != 0)
                        {
                            cout << "\n----------------------------------------------" << endl;
                            cout << "Invalid choice!" << endl;
                            cout << "----------------------------------------------\n" << endl;
                            cout << "Do you want to play again?" << endl;
                            cout << "\nEnter 1 for ( Yes ) OR 0 for ( NO ) : ";
                            cin >> in_num_agn;
                            j = in_num_agn;
                        }
                        if (in_num_agn == 1)
                        {
                            cout << "----------------------------------------------" << endl;
                            ranum = RaNum(gen);
                            cout << "\nLet's Play again!\n" << endl;
                            cout << "Guess the correct number I have \nselected from 1 to 100\n\nYour guess : ";
                            cin >> in_num;
                            j = 1;
                        }
                        else if (in_num_agn == 0)
                        {
                            cout << "===============================================\n" << endl;
                            cout << "*********   Thank you for playing :)   *********" << endl;
                            cout << "\n===============================================\n" << endl;
                            i = ranum;
                            j = 0;
                        }
                    }
                }
            }

            else if (in_num > ranum)
            {
                cout << "----------------------------------------------" << endl;
                cout << "\nToo High!\nTry a lower number\n" << endl;
                cout << "Guess again! : ";
                cin >> in_num;
            }

            else if (in_num < ranum)
            {
                cout << "----------------------------------------------" << endl;
                cout << "\nToo low!\nTry a higher number\n" << endl;
                cout << "Guess again! : ";
                cin >> in_num;
            }
        }
        else
        {
            cout << "----------------------------------------------\n" << endl;
            cout << "Invalid Guess!" << endl;
            cout << "----------------------------------------------\n" << endl;
            cout << "Enter a number from 1 to 100!\n" << endl;
            cout << "Guess again! : ";
            cin >> in_num;
        }
    }
    return 0;
}