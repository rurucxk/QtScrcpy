#ifndef TOOLFORM_H
#define TOOLFORM_H

#include <QList>
#include <QPointer>
#include <QStringList>
#include <QWidget>

#include "../QtScrcpyCore/include/QtScrcpyCore.h"
#include "magneticwidget.h"

namespace Ui
{
    class ToolForm;
}

class Device;
class QPushButton;
class ToolForm : public MagneticWidget
{
    Q_OBJECT

public:
    explicit ToolForm(QWidget *adsorbWidget, AdsorbPositions adsorbPos);
    ~ToolForm();

    void setSerial(const QString& serial);
    void setFilePanelVisible(bool visible);
    void setWindowOnTop(bool top);
    bool isHost();

protected:
    bool eventFilter(QObject *watched, QEvent *event) override;
    void mousePressEvent(QMouseEvent *event);
    void mouseReleaseEvent(QMouseEvent *event);
    void mouseMoveEvent(QMouseEvent *event);

    void showEvent(QShowEvent *event);
    void hideEvent(QHideEvent *event);

private slots:
    void on_fullScreenBtn_clicked();
    void on_windowOnTopBtn_clicked(bool checked);
    void on_filePanelBtn_clicked();
    void on_returnBtn_clicked();
    void on_homeBtn_clicked();
    void on_menuBtn_clicked();
    void on_appSwitchBtn_clicked();
    void on_powerBtn_clicked();
    void on_screenShotBtn_clicked();
    void on_volumeUpBtn_clicked();
    void on_volumeDownBtn_clicked();
    void on_closeScreenBtn_clicked();
    void on_expandNotifyBtn_clicked();
    void on_expandSettingsBtn_clicked();
    void on_rotateBtn_clicked();
    void on_touchBtn_clicked();
    void on_cameraTorchBtn_clicked();
    void on_cameraZoomOutBtn_clicked();
    void on_cameraZoomInBtn_clicked();
    void on_groupControlBtn_clicked();
    void on_openScreenBtn_clicked();
    void on_clipboardBtn_clicked();

private:
    void initStyle();
    void updateGroupControl();
    void updateCameraMode();
    void fitToWindow();
    QList<QPushButton *> toolbarButtons() const;
    void applyToolbarOrder(const QStringList &order, const QStringList &hiddenButtons);
    void showToolbarContextMenu(const QPoint &pos);
    void editToolbarOrder();

private:
    Ui::ToolForm *ui;
    QPoint m_dragPosition;
    QString m_serial;
    QStringList m_defaultToolbarOrder;
    QStringList m_hiddenToolbarButtons;
    int m_toolbarScale = 0;
    int m_buttonHeight = 0;
    bool m_showTouch = false;
    bool m_cameraTorch = false;
    bool m_isHost = false;
};

#endif // TOOLFORM_H
