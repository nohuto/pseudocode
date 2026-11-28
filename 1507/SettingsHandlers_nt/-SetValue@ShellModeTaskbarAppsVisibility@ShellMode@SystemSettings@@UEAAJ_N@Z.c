/*
 * XREFs of ?SetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x180062860
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z @ 0x180060F2C (--$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z.c)
 *     SHRegSetDWORDW @ 0x1801F7B50 (SHRegSetDWORDW.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeTaskbarAppsVisibility::SetValue(
        SystemSettings::ShellMode::ShellModeTaskbarAppsVisibility *this,
        char a2)
{
  _DWORD *Value; // rax
  _DWORD *v4; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // esi
  HWND WindowW; // rax
  unsigned int v9; // edx
  __int64 v10; // rdi
  __int64 v12; // [rsp+28h] [rbp-18h]
  BOOL v13; // [rsp+28h] [rbp-18h]
  _DWORD TlsValue[4]; // [rsp+30h] [rbp-10h] BYREF
  bool v15; // [rsp+78h] [rbp+38h] BYREF
  char v16; // [rsp+80h] [rbp+40h] BYREF
  DWORD v17; // [rsp+88h] [rbp+48h] BYREF

  v15 = a2 == 0;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  v4 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v4 = TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *v4;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v13 = v15;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      &WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
      &asc_1802D5750[v6],
      this,
      v13);
  }
  v7 = SHRegSetDWORDW(
         -2147483647LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"TaskbarAppsVisibleInTabletMode",
         v15);
  if ( v7 >= 0 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW )
      SendNotifyMessageW(WindowW, 0x5CAu, 1uLL, 0LL);
    v16 = 1;
    TaskbarAppIconsTelemetry::TaskbarAppIconsSettingChanged<bool const &,bool>((__int64)&v15, (__int64)&v16);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *v4;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v12) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      &WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
      &asc_1802D5750[v10],
      this,
      v12);
  }
  --*v4;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v7;
}
