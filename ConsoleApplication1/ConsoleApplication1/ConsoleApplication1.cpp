#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "ru");
    srand(time(NULL));
    cout << "Угадай число от 1 до 100\n";
    bool t = true;
    int random = rand()%100+1;
    while (t) {
        int d;
        cout << "Напиши число: ";
        cin >> d;
        cout << endl;
        if (d != random) {
            if (d < random) {
                cout << "Неправильно!Ваше число меньше!" << endl;
            }else{
                cout << "Неправильно!Ваше число больше!" << endl;
            } 
        }
        else {
            cout << "Вы угадали!" << endl;
            return 0;
        }
    }
}