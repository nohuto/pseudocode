/*
 * XREFs of ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 * Callers:
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 *     ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_sS
 */

__int64 __fastcall WlAccessibilitypStartProcessInAtJob(struct _WLSM_GLOBAL_CONTEXT *a1, char *a2, __int64 a3, int a4)
{
  HANDLE AccessibilityJobObject; // rsi
  unsigned int v8; // edi
  CMachine *v9; // rcx
  int LastError; // eax
  unsigned __int16 v11; // dx
  DWORD v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-2D8h] BYREF
  HANDLE v18; // [rsp+78h] [rbp-2C0h]
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-2B8h] BYREF
  WCHAR CommandLine[264]; // [rsp+F0h] [rbp-248h] BYREF

  AccessibilityJobObject = 0LL;
  v18 = 0LL;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  memset_0(CommandLine, 0, 0x208uLL);
  if ( !(unsigned int)StringCchCopyW(CommandLine, 0x104uLL, (unsigned __int16 *)a2) )
  {
    AccessibilityJobObject = CSession::GetAccessibilityJobObject(*((RTL_SRWLOCK **)a1 + 2));
    v18 = AccessibilityJobObject;
    if ( !AccessibilityJobObject )
    {
      LastError = GetLastError();
      v8 = LastError;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_42;
      }
      v11 = 36;
      goto LABEL_12;
    }
    StartupInfo.cb = 104;
    StartupInfo.dwFlags = 129;
    StartupInfo.wShowWindow = 1;
    if ( a4 )
    {
      StartupInfo.lpDesktop = L"Winsta0\\Winlogon";
      if ( !CreateProcessAsUserW(
              *(HANDLE *)(*(_QWORD *)a1 + 80LL),
              0LL,
              CommandLine,
              0LL,
              0LL,
              0,
              4u,
              0LL,
              0LL,
              &StartupInfo,
              &ProcessInformation) )
      {
        LastError = GetLastError();
        v8 = LastError;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_42;
        }
        v11 = 37;
        goto LABEL_12;
      }
    }
    else
    {
      StartupInfo.lpDesktop = 0LL;
      LastError = CUser::CreateProcessW(
                    *((CUser **)a1 + 4),
                    0LL,
                    (char *)CommandLine,
                    4,
                    &StartupInfo,
                    &ProcessInformation,
                    0);
      v8 = LastError;
      if ( LastError )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_42;
        }
        v11 = 38;
        goto LABEL_12;
      }
    }
    if ( !AssignProcessToJobObject(AccessibilityJobObject, ProcessInformation.hProcess) )
    {
      v12 = GetLastError();
      v8 = v12;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x27u,
          (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
          v12);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
      {
        goto LABEL_6;
      }
    }
    if ( ResumeThread(ProcessInformation.hThread) != -1 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v15 = "System";
        if ( !a4 )
        {
          v15 = "User  ";
        }
        WPP_SF_sS(*((_QWORD *)WPP_GLOBAL_Control + 2), v13, v14, v15, a2);
        v9 = WPP_GLOBAL_Control;
      }
      v8 = 0;
      goto LABEL_42;
    }
    LastError = GetLastError();
    v8 = LastError;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_42;
    }
    v11 = 40;
LABEL_12:
    WPP_SF_d(*((_QWORD *)v9 + 2), v11, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, LastError);
    goto LABEL_6;
  }
  v8 = 87;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
LABEL_6:
    v9 = WPP_GLOBAL_Control;
  }
LABEL_42:
  if ( ProcessInformation.hProcess )
  {
    CloseHandle(ProcessInformation.hProcess);
    v9 = WPP_GLOBAL_Control;
  }
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    v9 = WPP_GLOBAL_Control;
  }
  if ( AccessibilityJobObject )
  {
    CloseHandle(AccessibilityJobObject);
    v9 = WPP_GLOBAL_Control;
  }
  if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x40000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v9 + 2), 0x2Au, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v8);
  }
  return v8;
}
