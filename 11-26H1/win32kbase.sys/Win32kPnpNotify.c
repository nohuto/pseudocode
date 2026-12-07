/*
 * XREFs of ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DispBrokerGetCurrentMode
 *     DrvCleanupGraphicsDevices
 *     DrvDisableGraphicsDevices
 *     DrvIsNotUsingGraphicsDevice
 *     DrvLogDiagDisplayChange
 *     DrvSetWddmDeviceMonitorPowerState
 *     DrvUpdateGraphicsDeviceList
 *     DxgkEngNotifyDisplayChange
 *     IsxxxRestoreCsrssThreadDesktopSupported
 *     IsxxxSetCsrssThreadDesktopSupported
 *     PostWinlogonMessage
 *     UserIsConsoleConnection
 *     UserIsRemoteAndNotDisconnectConnection
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingWddm
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall Win32kPnpNotify(
        struct _VIDEO_WIN32K_CALLBACKS_PARAMS *a1,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  __int64 v4; // rcx
  __int64 UserSessionState; // r15
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r14
  PVOID PhysDisp; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  int v47; // ebx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // [rsp+60h] [rbp-38h] BYREF
  __int64 v57; // [rsp+68h] [rbp-30h]
  char v58; // [rsp+B0h] [rbp+18h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = 0;
  if ( !*(_DWORD *)(UserSessionState + 2740) )
  {
    DrvSetWddmDeviceMonitorPowerState((__int64)a1->PhysDisp, 1, 1, (__int64)a2);
  }
  if ( (int)IsxxxSetCsrssThreadDesktopSupported(v4) < 0 || *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20312) )
  {
    DrvLogDiagDisplayChange((__int64)a1, 6);
    v14 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 58104);
    v16 = *(_QWORD *)(v14 + 16);
    if ( a1->Param )
    {
      if ( (unsigned int)UserIsWddmConnectedSession(v14, v13, v15) )
      {
        v57 = 0LL;
        v56 = 0LL;
        *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v35) + 88) + 1268LL) = 0;
        DrvUpdateGraphicsDeviceList(1LL, v36, v37);
        if ( !(unsigned int)DispBrokerGetCurrentMode(v39, v38, v40) )
        {
          if ( (int)IsxxxSetCsrssThreadDesktopSupported(v41) < 0
            || (v44 = W32GetUserSessionState(v43, v42),
                v6 = xxxSetCsrssThreadDesktop(*(_QWORD *)(v44 + 20312), (__int64)&v56),
                v6 >= 0) )
          {
            v45 = W32GetUserSessionState(v43, v42);
            v6 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 6, *(_QWORD *)(v45 + 20312), 0, 0LL, 0LL, 0LL, a2, 0LL);
            if ( (int)IsxxxRestoreCsrssThreadDesktopSupported(v46) >= 0 )
            {
              xxxRestoreCsrssThreadDesktop((__int64)&v56);
            }
          }
        }
      }
      v47 = PnpNotifyForRemoteSession(0LL, a2);
      if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v49, v48, v50) )
      {
        v6 = v47;
      }
    }
    else
    {
      PhysDisp = a1->PhysDisp;
      DrvDisableGraphicsDevices((__int64)PhysDisp);
      if ( !(unsigned int)DrvIsNotUsingGraphicsDevice(v16) )
      {
        if ( (unsigned int)UserIsWddmConnectedSession(v19, v18, v20) )
        {
          v57 = 0LL;
          v56 = 0LL;
          if ( (int)IsxxxSetCsrssThreadDesktopSupported(v21) < 0
            || (v24 = W32GetUserSessionState(v23, v22),
                v6 = xxxSetCsrssThreadDesktop(*(_QWORD *)(v24 + 20312), (__int64)&v56),
                v6 >= 0) )
          {
            v58 = 0;
            v25 = W32GetUserSessionState(v23, v22);
            v6 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 1030, *(_QWORD *)(v25 + 20312), 0, 0LL, 0LL, &v58, a2, 0LL);
            if ( v6 < 0 )
            {
              v28 = W32GetUserSessionState(v27, v26);
              v6 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 1, *(_QWORD *)(v28 + 20312), 0, 0LL, 0LL, 0LL, a2, 0LL);
            }
            else if ( a1->SurpriseRemoval && v58 )
            {
              LOBYTE(v27) = 1;
              DxgkEngNotifyDisplayChange(v27);
            }
            if ( (int)IsxxxRestoreCsrssThreadDesktopSupported(v27) >= 0 )
            {
              xxxRestoreCsrssThreadDesktop((__int64)&v56);
            }
          }
        }
      }
      PnpNotifyForRemoteSession(PhysDisp, a2);
      if ( v6 >= 0 )
      {
        DrvCleanupGraphicsDevices((__int64)PhysDisp);
      }
      if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v30, v29, v31) )
      {
        DrvUpdateGraphicsDeviceList(1LL, v32, v34);
      }
      if ( a1->LockUserSession )
      {
        PostWinlogonMessage(1027LL, 0LL, v34);
      }
    }
    if ( UserIsConsoleConnection(v33, v32, v34) && !*(_DWORD *)(UserSessionState + 2740)
      || (unsigned int)UserRemoteConnectedSessionUsingWddm(v52, v51, v53)
      && *(_DWORD *)(W32GetUserSessionState(v55, v54) + 70228) )
    {
      DrvSetWddmDeviceMonitorPowerState(0LL, 4, 1, (__int64)a2);
    }
    return (unsigned int)v6;
  }
  else
  {
    *(_BYTE *)(W32GetUserGdiSessionState(v9) + 20) = 0;
    return 3221225473LL;
  }
}
