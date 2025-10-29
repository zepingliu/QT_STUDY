#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // 将 UI 中名为 pushButton 的按钮显式连接到 MainWindow::showWelcomeMessage 槽，
    // 这样点击按钮时就会弹出提示框。
    connect(ui->pushButton, &QPushButton::clicked, this, &MainWindow::showWelcomeMessage);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::showWelcomeMessage()
{
    QMessageBox::information(this, tr("Information"), tr("THIS IS MY FIRST QT PROGRAM."));
}
