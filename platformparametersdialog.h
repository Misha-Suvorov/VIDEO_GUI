#ifndef PLATFORMPARAMETERSDIALOG_H
#define PLATFORMPARAMETERSDIALOG_H

#include <QDialog>

namespace Ui {
class PlatformParametersDialog;
}

class PlatformParametersDialog : public QDialog
{
    Q_OBJECT

public:
    explicit PlatformParametersDialog(QWidget *parent = nullptr);
    ~PlatformParametersDialog();

private:
    Ui::PlatformParametersDialog *ui;
};

#endif // PLATFORMPARAMETERSDIALOG_H
