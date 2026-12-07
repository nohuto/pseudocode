/*
 * XREFs of ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     DrvCleanupRemoteGraphicsDevices
 *     DrvNeedToSwitchAdapterForRemoteSession
 *     DrvUpdateGraphicsDeviceList
 *     DrvUpdateRemoteGraphicsDeviceList
 *     IsxxxRestoreCsrssThreadDesktopSupported
 *     IsxxxSetCsrssThreadDesktopSupported
 *     UserRemoteConnectedSessionUsingXddm
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall PnpNotifyForRemoteSession(void *a1, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  __int64 v21; // rcx
  __int128 v22; // [rsp+60h] [rbp-18h] BYREF

  v22 = 0LL;
  if ( !(unsigned int)DrvNeedToSwitchAdapterForRemoteSession(a1) )
  {
    return 0LL;
  }
  if ( !(unsigned int)UserRemoteConnectedSessionUsingXddm(v4, v3, v5) )
  {
LABEL_6:
    DrvCleanupRemoteGraphicsDevices();
    DrvUpdateRemoteGraphicsDeviceList();
    if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v16, v15, v17) )
    {
      UserSessionState = W32GetUserSessionState(v19, v18);
      xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 2, *(_QWORD *)(UserSessionState + 20312), 0, 0LL, 0LL, 0LL, a2, 0LL);
      if ( (int)IsxxxRestoreCsrssThreadDesktopSupported(v21) >= 0 )
      {
        xxxRestoreCsrssThreadDesktop((__int64)&v22);
      }
    }
    return 0LL;
  }
  if ( (int)IsxxxSetCsrssThreadDesktopSupported(v6) < 0
    || (v10 = W32GetUserSessionState(v8, v7),
        result = xxxSetCsrssThreadDesktop(*(_QWORD *)(v10 + 20312), (__int64)&v22),
        (int)result >= 0) )
  {
    DrvUpdateGraphicsDeviceList(1LL, v7, v9);
    v14 = W32GetUserSessionState(v13, v12);
    xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 1, *(_QWORD *)(v14 + 20312), 0, 0LL, 0LL, 0LL, a2, 0LL);
    goto LABEL_6;
  }
  return result;
}
