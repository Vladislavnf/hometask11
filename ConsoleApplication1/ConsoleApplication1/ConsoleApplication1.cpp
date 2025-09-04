#include <iostream>
#include <string>
using namespace std;

class Overcoat {
private:
    string type;
    double price;

public:
    Overcoat(string t = "Невідомий", double p = 0.0) : type(t), price(p) {}

    bool operator==(const Overcoat& other) const {
        return type == other.type;
    }

    bool operator>(const Overcoat& other) const {
        if (type == other.type)
            return price > other.price;
        return false;
    }

    Overcoat& operator=(const Overcoat& other) {
        if (this != &other) {
            type = other.type;
            price = other.price;
        }
        return *this;
    }

    void display() const {
        cout << "Тип: " << type << ", Ціна: " << price << endl;
    }
};

class Flat {
private:
    double area;
    double price;

public:
    Flat(double a = 0.0, double p = 0.0) : area(a), price(p) {}

    bool operator==(const Flat& other) const {
        return area == other.area;
    }

    bool operator>(const Flat& other) const {
        return price > other.price;
    }

    Flat& operator=(const Flat& other) {
        if (this != &other) {
            area = other.area;
            price = other.price;
        }
        return *this;
    }

    void display() const {
        cout << "Площа: " << area << " м², Ціна: " << price << endl;
    }
};

int main() {
    cout << "--- Перевірка класу Overcoat ---" << endl;
    Overcoat coat1("Пальто", 3000);
    Overcoat coat2("Пальто", 4500);
    Overcoat coat3("Куртка", 2500);

    coat1.display();
    coat2.display();
    coat3.display();

    cout << "coat1 == coat2: " << (coat1 == coat2 ? "Так" : "Ні") << endl;
    cout << "coat1 > coat2: " << (coat1 > coat2 ? "Так" : "Ні") << endl;

    coat1 = coat3;
    cout << "Після coat1 = coat3: ";
    coat1.display();

    cout << "\n--- Перевірка класу Flat ---" << endl;
    Flat flat1(50, 50000);
    Flat flat2(50, 60000);
    Flat flat3(70, 90000);

    flat1.display();
    flat2.display();
    flat3.display();

    cout << "flat1 == flat2: " << (flat1 == flat2 ? "Так" : "Ні") << endl;
    cout << "flat2 > flat1: " << (flat2 > flat1 ? "Так" : "Ні") << endl;

    flat1 = flat3;
    cout << "Після flat1 = flat3: ";
    flat1.display();

    return 0;
}