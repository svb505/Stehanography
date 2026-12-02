#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_Stehanography.h"

class Stehanography : public QMainWindow
{
    Q_OBJECT

public:
    Stehanography(QWidget *parent = nullptr);
    ~Stehanography();

private:
    Ui::StehanographyClass ui;
};

