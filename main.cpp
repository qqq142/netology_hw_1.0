#include <QCoreApplication>
#include <iostream>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    std::cout << "valeria" << std::endl;
    std::cout << 28 << std::endl;

    return a.exec();
}
