#include "FaceRecognitionUi.h"
#include "FaceRecognitionLogic.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    FaceRecognitionUi window;
    window.show();

    



    return app.exec();
}
