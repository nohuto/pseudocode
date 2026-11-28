/*
 * XREFs of ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140028388
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027E40 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028C40 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140065740 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140028728 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400295B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x14002A1A0 (-ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003056C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14004F29C (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z @ 0x1400524B0 (-CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z @ 0x140083880 (-CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z.c)
 *     WPP_SF_Sdd @ 0x1400841C0 (WPP_SF_Sdd.c)
 */

__int64 __fastcall RunScreenSaver(CSession **a1, struct SCREEN_SAVER_DATA *a2, struct _WINLOGON_JOB **a3)
{
  DWORD ScreenSaverDesktop; // ebx
  CMachine *v7; // rcx
  __int64 v8; // rdx
  PSID v9; // rdx
  int v10; // edx
  int v11; // r8d
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-A0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-88h] BYREF
  HANDLE hToken; // [rsp+128h] [rbp+20h] BYREF

  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( (unsigned int)ValidateScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)a1, a2) )
  {
    CSession::CaptureInputDesktopForLockScreen(a1[2]);
    if ( *((_DWORD *)a2 + 4) )
      v9 = (PSID)*((_QWORD *)a1[4] + 20);
    else
      v9 = g_pSidLocalService;
    ScreenSaverDesktop = CSession::CreateScreenSaverDesktop(a1[2], v9);
    if ( !ScreenSaverDesktop )
    {
      CSession::SwitchDesktop(a1[2], 1LL, 0LL, 0LL, 0);
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Screen-saver";
      StartupInfo.cb = 104;
      StartupInfo.wShowWindow = 2;
      StartupInfo.dwFlags = 0x80000000;
      if ( *((_DWORD *)a2 + 4) )
      {
        ScreenSaverDesktop = CUser::CreateProcessW(
                               a1[4],
                               0LL,
                               *((LPWSTR *)a2 + 1),
                               0xC44u,
                               &StartupInfo,
                               &ProcessInformation,
                               1);
      }
      else
      {
        hToken = 0LL;
        ScreenSaverDesktop = CreateLowPrivilegedTokenForScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)a1, &hToken);
        if ( ScreenSaverDesktop )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 19LL;
            goto LABEL_6;
          }
          goto LABEL_39;
        }
        if ( !CreateProcessAsUserW(
                hToken,
                0LL,
                *((LPWSTR *)a2 + 1),
                0LL,
                0LL,
                0,
                0xC44u,
                0LL,
                0LL,
                &StartupInfo,
                &ProcessInformation) )
          ScreenSaverDesktop = GetLastError();
        NtClose(hToken);
      }
      if ( ScreenSaverDesktop )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 20LL;
          goto LABEL_6;
        }
      }
      else
      {
        ScreenSaverDesktop = StartProcessInJob(&ProcessInformation, 0, a3);
        if ( ScreenSaverDesktop )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 21LL;
            goto LABEL_6;
          }
        }
        else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_Sdd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v10,
            v11,
            *((_QWORD *)a2 + 1),
            *((_DWORD *)a2 + 4),
            *(_DWORD *)a2);
        }
      }
      goto LABEL_39;
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 18LL;
      goto LABEL_6;
    }
  }
  else
  {
    ScreenSaverDesktop = 87;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 17LL;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_83b5bfe897a5391513d800fc6608f521_Traceguids, ScreenSaverDesktop);
    }
  }
LABEL_39:
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return ScreenSaverDesktop;
}
