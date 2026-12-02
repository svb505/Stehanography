#include "Stehanography.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[]){
    QApplication app(argc, argv);
    Stehanography window;
    window.show();
    return app.exec();
}
