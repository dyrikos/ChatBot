# ChatBot#include <iostream>
#include <string>

using namespace std;

int main() {
    string message;

    cout << "Чатбот запущено! (Напишіть 'вихід' для завершення)\n";

    while (true) {
        cout << "Ви:";
        getline(cin, message);

        if (message == "вихід") {
            cout << "Бот: До побаччення!\n";
            break;
        }
        else if (message == "Привіт, йожик!)")
        cout<< "Бот: Привіт, йожик!\n";
    }
    else if (message == "Як ся маєш") {
        cout << "Бот: Файно, дякуву!)\n";
    }
    else {
        cout << "Бот: Я не розуміву сього повідомлення.\n";
    }


return 0;
}
