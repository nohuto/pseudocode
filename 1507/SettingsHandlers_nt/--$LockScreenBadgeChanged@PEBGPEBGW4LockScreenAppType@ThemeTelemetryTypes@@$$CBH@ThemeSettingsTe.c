/*
 * XREFs of ??$LockScreenBadgeChanged@PEBGPEBGW4LockScreenAppType@ThemeTelemetryTypes@@$$CBH@ThemeSettingsTelemetry@@SAX$$QEAPEBG0$$QEAW4LockScreenAppType@ThemeTelemetryTypes@@$$QEBH@Z @ 0x18024C85C
 * Callers:
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x18024D050 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800BF440 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x180144F84 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?LockScreenBadgeChanged_@ThemeSettingsTelemetry@@QEAAXPEBG0W4LockScreenAppType@ThemeTelemetryTypes@@I@Z @ 0x18024E464 (-LockScreenBadgeChanged_@ThemeSettingsTelemetry@@QEAAXPEBG0W4LockScreenAppType@ThemeTelemetryTyp.c)
 */

char __fastcall ThemeSettingsTelemetry::LockScreenBadgeChanged<unsigned short const *,unsigned short const *,enum ThemeTelemetryTypes::LockScreenAppType,int const>(
        _QWORD *a1,
        _QWORD *a2,
        unsigned int *a3,
        _DWORD *a4)
{
  wil::TraceLoggingProvider *v8; // rax
  char result; // al
  __int64 v10; // rcx

  v8 = ThemeSettingsTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v8);
  if ( result )
  {
    ThemeSettingsTelemetry::Instance();
    return ThemeSettingsTelemetry::LockScreenBadgeChanged_(v10, *a1, *a2, *a3, *a4);
  }
  return result;
}
