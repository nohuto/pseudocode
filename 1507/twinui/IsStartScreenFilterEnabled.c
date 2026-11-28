/*
 * XREFs of IsStartScreenFilterEnabled @ 0x1800543AC
 * Callers:
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180021F24 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ @ 0x1800B47A0 (-PerformDelayedInitialization@XamlLauncher@@UEAAJXZ.c)
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x1800C1BB0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x1800DC610 (-s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z.c)
 *     ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410 (-_Initialize@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801E83D0 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180054478 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?queryLockdownMode@?A0x539c20e3@@YA?AW4_LOCKDOWN_MODE@1@W4_LOCKDOWN_FEATURE@1@PEAX@Z @ 0x1800544C4 (-queryLockdownMode@-A0x539c20e3@@YA-AW4_LOCKDOWN_MODE@1@W4_LOCKDOWN_FEATURE@1@PEAX@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180503484 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

__int64 IsStartScreenFilterEnabled()
{
  int LockdownMode; // eax
  unsigned int v1; // r9d
  BOOL v2; // ebx
  HKEY hKey[4]; // [rsp+30h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+10h] BYREF
  DWORD Type; // [rsp+68h] [rbp+18h] BYREF
  int Data; // [rsp+70h] [rbp+20h] BYREF

  LockdownMode = `anonymous namespace'::queryLockdownMode();
  v2 = 0;
  if ( LockdownMode <= 0 )
    return 0LL;
  if ( LockdownMode <= 2 )
    return 1LL;
  if ( LockdownMode != 3 )
    return 0LL;
  memset(hKey, 0, 24);
  if ( !(unsigned int)ATL::CRegKey::Open(
                        (ATL::CRegKey *)hKey,
                        HKEY_LOCAL_MACHINE,
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartMenu",
                        v1) )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hKey[0], L"KioskMode", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 )
      v2 = Data != 0;
  }
  ATL::CRegKey::Close((ATL::CRegKey *)hKey);
  return v2;
}
