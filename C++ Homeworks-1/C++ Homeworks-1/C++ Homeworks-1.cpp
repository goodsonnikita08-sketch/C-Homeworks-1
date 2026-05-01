// C++ Homeworks-1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

int main()
{
    //задание 1
    //std::cout << "Enter seconds: ";

    //int seconds;
    //std::cin >> seconds;

    //int Hours = seconds / 3600;
    //std::cout << Hours << " hours\n";

	//задание 2
    //std::cout << "Enter money: ";

    //double Money;
    //std::cin >> Money;

    //int Grn;
    //Grn = Money;

    //int Kop;
    //Kop = (Money - Grn) * 100;

    //std::cout << Grn << " grn. " << Kop << " kop.\n";

	//задание 3

    std::cout << "Running speed calculation\n";

    double Distance;
    std::cout << "Enter distance in meters: ";
    std::cin >> Distance;

    double Time;
    std::cout << "Enter time min.sec: ";
    std::cin >> Time;

    int Minutes;
    Minutes = Time;

    int Seconds;
    Seconds = (Time - Minutes) * 100;

    int TotalSeconds;
    TotalSeconds = Minutes * 60 + Seconds;

    double Speed;

    Minutes = Time;
    Seconds = (Time - Minutes) * 100 + 0.5;

    TotalSeconds = Minutes * 60 + Seconds;

    Speed = Distance / TotalSeconds * 3.6;

    std::cout << "Distance: " << Distance << " m\n";
    std::cout << "Time: " << Minutes << " min " << Seconds << " sec = " << TotalSeconds << " sec\n";
    std::cout << "Speed: " << Speed << " km/h\n";
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
