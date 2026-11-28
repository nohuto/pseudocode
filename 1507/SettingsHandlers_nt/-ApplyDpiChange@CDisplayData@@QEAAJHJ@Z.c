/*
 * XREFs of ?ApplyDpiChange@CDisplayData@@QEAAJHJ@Z @ 0x1800C932C
 * Callers:
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z @ 0x1800B9BBC (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800BE8CC (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800BF440 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CBB08 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ScaleFactorChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXJI@Z @ 0x1800CC2C4 (-ScaleFactorChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXJI@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 */

__int64 __fastcall CDisplayData::ApplyDpiChange(CDisplayData *this, unsigned int a2, int a3)
{
  struct _ViewData *v6; // rax
  __int64 v7; // r8
  unsigned __int32 v8; // eax
  wil::TraceLoggingProvider *v10; // rax
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry *v11; // rcx
  DISPLAYCONFIG_DEVICE_INFO_HEADER setPacket; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+34h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = CDisplayData::_ViewDataFromViewIndex(this, a2, a3);
  v7 = *((_QWORD *)this + 7);
  setPacket.type = -4;
  setPacket.size = 24;
  setPacket.adapterId = *(LUID *)(v7 + 72LL * *((int *)v6 + 3));
  setPacket.id = *(_DWORD *)(v7 + 72LL * *((int *)v6 + 3) + 8);
  v13 = a3;
  v8 = DisplayConfigSetDeviceInfo(&setPacket);
  if ( v8 )
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             (void *)0x2C7,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
             (const char *)v8,
             setPacket.type);
  v10 = DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
  {
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ScaleFactorChanged_(v11, a3, a2);
  }
  return 0LL;
}
