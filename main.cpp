#include <QApplication>
#include "mainwindow.h"

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    MainWindow window;
    window.setWindowTitle("Секундомер");
    window.resize(300, 200);
    window.show();
    return app.exec();
}
