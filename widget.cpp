#include "widget.h"
#include "ui_widget.h"
#include <QTextEdit>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);


    QTextEdit *edit = new QTextEdit(this);
    ui->verticalLayout->addWidget(edit);

    FramelessHelper *helper = new FramelessHelper(this);
    helper->addWidget(this);
}

Widget::~Widget()
{
    delete ui;
}
