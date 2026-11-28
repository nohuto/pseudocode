/*
 * XREFs of ?Instance@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800DB714
 * Callers:
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800DA248 (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 *     ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x1800DBA84 (-SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVC.c)
 *     ?SettingChanged_@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z @ 0x1800DBCF4 (-SettingChanged_@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4Set.c)
 *     ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x1800DEC58 (-SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPE.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??1Completer@?$static_lazy@VNotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@@details@wil@@QEAA@XZ @ 0x1800DABBC (--1Completer@-$static_lazy@VNotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@.c)
 */

struct SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry *SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::Instance(
        void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180375A98;
    v1 = &`SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::Instance'::`2'::wrapper;
    qword_180375A98 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry *)Context;
}
