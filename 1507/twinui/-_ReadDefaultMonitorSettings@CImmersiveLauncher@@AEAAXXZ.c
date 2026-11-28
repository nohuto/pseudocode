/*
 * XREFs of ?_ReadDefaultMonitorSettings@CImmersiveLauncher@@AEAAXXZ @ 0x180111270
 * Callers:
 *     ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410 (-_Initialize@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?OnDefaultMonitorSettingsChanged@CImmersiveLauncher@@UEAAJXZ @ 0x180289200 (-OnDefaultMonitorSettingsChanged@CImmersiveLauncher@@UEAAJXZ.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

void __fastcall CImmersiveLauncher::_ReadDefaultMonitorSettings(
        CImmersiveLauncher *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
    (const WCHAR *)L"MonitorOverride",
    a4,
    &v5);
  *((_BYTE *)this + 289) = v5 == 0;
}
