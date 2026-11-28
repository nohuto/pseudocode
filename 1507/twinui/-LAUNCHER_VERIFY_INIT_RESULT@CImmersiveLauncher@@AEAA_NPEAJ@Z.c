/*
 * XREFs of ?LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z @ 0x18011218C
 * Callers:
 *     ?_InitLayoutManager@CImmersiveLauncher@@AEAAJXZ @ 0x180111074 (-_InitLayoutManager@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ @ 0x1801112C8 (-_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410 (-_Initialize@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?_InitializeStartMenuApps@CImmersiveLauncher@@AEAAJXZ @ 0x18011167C (-_InitializeStartMenuApps@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?_InitializeWindows@CImmersiveLauncher@@AEAAJXZ @ 0x18028A530 (-_InitializeWindows@CImmersiveLauncher@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x18051AA54 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

char __fastcall CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(CImmersiveLauncher *this, int *a2)
{
  char v2; // bl
  unsigned __int64 *v5; // [rsp+20h] [rbp-18h]
  unsigned __int64 *v6; // [rsp+28h] [rbp-10h]
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 68) != 2 )
    return *a2 >= 0;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORDW(HKEY_LOCAL_MACHINE, lpSubKey, (const WCHAR *)L"FakeFailure", &v7) >= 0 )
    {
      switch ( v7 )
      {
        case 2:
          *a2 = -2023406815;
          break;
        case 3:
          *a2 = -2023406814;
          break;
        case 4:
          *a2 = -2147418094;
          break;
        case 5:
          *a2 = -2147022986;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( *a2 >= 0 )
    return 1;
  if ( *a2 != -2147024882 && *a2 != -2144862209 )
    CCriticalFailureHandler::HandleFailure(this, a2, L"shell\\twinui\\launcher\\frame\\launcher.h", 0x98u, v5, v6);
  if ( *a2 >= 0 )
    return 1;
  return v2;
}
