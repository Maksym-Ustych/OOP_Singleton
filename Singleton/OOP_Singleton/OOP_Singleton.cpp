#include <iostream>
#include <locale>
using namespace std;

class Singleton {
private:
    static Singleton* instance;

    // Приватний конструктор
    Singleton() {
        cout << "Створено єдиний екземпляр Singleton" << endl;
    }

public:
    // Забороняємо копіювання
    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;

    // Метод доступу до об'єкта
    static Singleton* getInstance() {
        if (instance == nullptr) {
            instance = new Singleton();
        }
        return instance;
    }

    // Метод для демонстрації роботи
    void showMessage() {
        cout << "Працює Singleton. Адреса об'єкта: " << this << endl;
    }
};

// Ініціалізація статичного поля
Singleton* Singleton::instance = nullptr;

int main() {
    // 🔥 Увімкнення української мови (UTF-8)
    setlocale(LC_ALL, "");
    system("chcp 65001 > nul");

    // Отримуємо об'єкти
    Singleton* obj1 = Singleton::getInstance();
    Singleton* obj2 = Singleton::getInstance();

    // Викликаємо метод
    obj1->showMessage();
    obj2->showMessage();

    return 0;
}