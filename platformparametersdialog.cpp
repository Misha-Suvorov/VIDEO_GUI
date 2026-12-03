#include "platformparametersdialog.h"
#include "ui_platformparametersdialog.h"

PlatformParametersDialog::PlatformParametersDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::PlatformParametersDialog)
{
    ui->setupUi(this);
}

PlatformParametersDialog::~PlatformParametersDialog()
{
    delete ui;
}
