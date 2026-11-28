/*
 * XREFs of ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800DA248
 * Callers:
 *     ?SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DBC30 (-SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DD240 (-SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800BF440 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800DB714 (-Instance@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ.c)
 *     ?SettingChanged_@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z @ 0x1800DBCF4 (-SettingChanged_@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4Set.c)
 */

char __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
        unsigned int *a1,
        _BYTE *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  char result; // al
  __int64 v6; // r8
  __int64 v7; // rcx

  v4 = SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v4);
  if ( result )
  {
    SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::Instance();
    LOBYTE(v6) = *a2;
    return SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SettingChanged_(v7, *a1, v6);
  }
  return result;
}
