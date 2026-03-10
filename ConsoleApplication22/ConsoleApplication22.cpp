#include <iostream>
#include <string>
using namespace std;//
//
//double mySqrt(double n) {
//    if (n < 0) return -1;
//    if (n == 0) return 0;
//
//    double guess = n / 2.0;
//    for (int i = 0; i < 20; i++) {
//        guess = (guess + n / guess) / 2.0;
//    }
//    return guess;
//}
//double PI = 3.14;
//
//class Shape {
//public:
//    virtual double area() = 0;
//    virtual double perimeter() = 0;
//    virtual ~Shape() {}
//};
//
//class Circle : public Shape {
//    double radius;
//public:
//    Circle(double r) {
//        radius = (r > 0) ? r : 1.0;
//    }
//    double area() override {
//        return PI * radius * radius;
//    }
//    double perimeter() override {
//        return 2 * PI * radius;
//    }
//};
//
//class Rectangle : public Shape {
//    double width, height;
//public:
//    Rectangle(double w, double h) {
//        width = (w > 0) ? w : 1.0;
//        height = (h > 0) ? h : 1.0;
//    }
//    double area() override {
//        return width * height;
//    }
//    double perimeter() override {
//        return 2 * (width + height);
//    }
//};
//
//class Triangle : public Shape {
//    double a, b, c;
//public:
//    Triangle(double x, double y, double z) {
//        a = x; b = y; c = z;
//
//        
//        bool isValid = (a > 0 && b > 0 && c > 0) &&
//            (a + b > c) && (a + c > b) && (b + c > a);
//
//        if (!isValid) {
//            a = 1.0; b = 1.0; c = 1.0;
//        }
//    }
//    double area() override {
//        
//        double p = (a + b + c) / 2.0;
//        double underRoot = p * (p - a) * (p - b) * (p - c);
//
//        if (underRoot < 0) return 0.0; 
//
//        return mySqrt(underRoot);
//    }
//    double perimeter() override {
//        return a + b + c;
//    }
//};
//
//double getDouble(string prompt) {
//    double val;
//    while (true) {
//        cout << prompt;
//        if (cin >> val && val > 0) {
//            return val;
//        }
//        cout << "Ошибка! Введите положительное число.\n";
//        cin.clear();
//        char ch;
//        while (cin.get(ch) && ch != '\n');
//    }
//}
//
//int main() {
//    int choice;
//
//    do {
//        cout << "\n Меню \n";
//        cout << "1.Круг\n";
//        cout << "2.Прямоугольник\n";
//        cout << "3.Треугольник\n";
//        cout << "4.Выход\n";
//        cout << "Выбор: ";
//
//        if (!(cin >> choice)) {
//            cout << "Ошибка ввода\n";
//            cin.clear();
//            char ch;
//            while (cin.get(ch) && ch != '\n');
//            continue;
//        }
//
//        if (choice == 1) {
//            double r = getDouble("Радиус: ");
//            Circle c(r);
//            cout << "Площадь: " << c.area() << endl;
//            cout << "Длина окружности: " << c.perimeter() << endl;
//        }
//        else if (choice == 2) {
//            double w = getDouble("Ширина: ");
//            double h = getDouble("Высота: ");
//            Rectangle r(w, h);
//            cout << "Площадь: " << r.area() << endl;
//            cout << "Периметр: " << r.perimeter() << endl;
//        }
//        else if (choice == 3) {
//            double x = getDouble("Сторона a: ");
//            double y = getDouble("Сторона b: ");
//            double z = getDouble("Сторона c: ");
//            Triangle t(x, y, z);
//            cout << "Площадь: " << t.area() << endl;
//            cout << "Периметр: " << t.perimeter() << endl;
//        }
//        else if (choice == 4) {
//            cout << "Конец работы.\n";
//        }
//        else {
//            cout << "Неверный выбор.\n";
//        }
//
//    } while (choice != 4);
//
//    return 0;
//}



//bool validate(const string& password) {                                7 задание
//    
//    if (password.length() < 8) {
//        cout << "Ошибка. Пароль слишком короткий" << endl;
//        return false; 
//    }
//
//    bool hasDigit = false;
//    for (int i = 0; i < password.length(); i++) {
//        if (password[i] >= '0' && password[i] <= '9') {
//            hasDigit = true;
//            break; 
//        }
//    }
//
//    if (!hasDigit) {
//        cout << "Ошибка. В пароле нет цифр" << endl;
//        return false; 
//    }
//}
//
//int main() {
//    setlocale(LC_ALL, "ru");
//    string myPass;
//
//    while (true) {
//        cout << "Придумайте пароль: ";
//        cin >> myPass;
//
//        if (validate(myPass)) {
//            cout << "Пароль прошел проверку" << endl;
//            break; 
//        }
//        else {
//            cout << "Попробуйте еще раз" << endl;
//           
//        }
//    }
//}
//
//
//
//






