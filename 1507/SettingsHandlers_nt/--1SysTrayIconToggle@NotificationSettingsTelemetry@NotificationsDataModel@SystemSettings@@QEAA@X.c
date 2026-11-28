/*
 * XREFs of ??1SysTrayIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800DAC2C
 * Callers:
 *     ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x1800DBA84 (-SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVC.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SysTrayIconToggle::~SysTrayIconToggle(
        SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SysTrayIconToggle *this)
{
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SysTrayIconToggle::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
