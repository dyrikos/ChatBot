#include <iostream>
#include <string>
#include <map>

using namespace std;

map<string, string> responses = {
    {"Привіт, йожик!", "Привіт, йожик!"},
    {"Як ся маєш", "Файно, дякуву!)"},
    {"Ко ти", "Я чат бот на C++"},
    {"Шо таокоє Git", "Git - се система контролю версій."},
    {"Як тя звати", "Я чатбот"}
};

int main() {
    string message;
    int counter = 0;

    cout << "Чатбот запущено! (Напишіть 'вихід' для завершення)\n";

    while (true) {
        cout << "Ви:";
        getline(cin, message);

        counter++;

        if (message == "вихід" || message == "/exit") {
            cout << "Бот: До побаччення!\n";
            break;
        }



        if (message == "/stats") {
            cout << "Бот: Кількість повідомлень: " << counter << "\n";
        }
        else if (responses.count(message)) {
            cout << "Бот: " << responses[message] << "\n";
        }

       else if (message == "/help") {
            cout << "Доступні команди:\n";
            cout << "/help - Допомога\n";
            cout << "/stats - Статистика\n";
            cout << "/exit - вихід\n"; 

        }


        else {
            cout << "Бот: Я не розуміву сього повідомлення.\n";
        }
    }


return 0;
}