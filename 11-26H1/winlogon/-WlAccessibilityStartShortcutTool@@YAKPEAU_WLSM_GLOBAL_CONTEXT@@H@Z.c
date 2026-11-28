/*
 * XREFs of ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005E5C0
 * Callers:
 *     ?WLGeneric_AccessNotifyAsSystem_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400904A0 (-WLGeneric_AccessNotifyAsSystem_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_AccessNotifyAsUser_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140090540 (-WLGeneric_AccessNotifyAsUser_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_AccessNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400905E0 (-WLGeneric_AccessNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140028728 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002C670 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003056C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005D8C8 (-WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005DB70 (-WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005DC54 (-WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005DCF4 (-WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005DDEC (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005E10C (-WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005E304 (-WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 */

__int64 __fastcall WlAccessibilityStartShortcutTool(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v4; // r8
  unsigned int v5; // edi
  unsigned int started; // ebx
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  HANDLE v9; // rax
  void *v10; // rbx
  DWORD v11; // edi
  CMachine *v12; // rcx
  unsigned __int16 v13; // dx
  BYTE Data[4]; // [rsp+64h] [rbp-F4h] BYREF
  DWORD cbData; // [rsp+68h] [rbp-F0h] BYREF
  DWORD Type; // [rsp+6Ch] [rbp-ECh] BYREF
  HKEY hKey; // [rsp+70h] [rbp-E8h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-E0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+80h] [rbp-D8h] BYREF
  struct _WINLOGON_JOB *v21; // [rsp+98h] [rbp-C0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+A0h] [rbp-B8h] BYREF
  WCHAR CommandLine[20]; // [rsp+110h] [rbp-48h] BYREF

  *(_DWORD *)Data = 1;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v5 = *(_DWORD *)(*(_QWORD *)a1 + 176LL);
  switch ( v5 )
  {
    case 0xFFFFFFF7:
      started = WlAccessibilityOnCtrlWinEnter(a1, a2);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 119;
LABEL_99:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, started);
      return started;
    case 0xFFFFFFF8:
      started = WlAccessibilityOnWinPlus(a1, a2);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 118;
      goto LABEL_99;
    case 0xFFFFFFF9:
      started = WlAccessibilityOnSlideToShutDown((CSession **)a1, a2, v4);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 117;
      goto LABEL_99;
    case 0xFFFFFFFA:
      started = WlAccessibilityOnTabletLaunchAT(a1, a2);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 116;
      goto LABEL_99;
    case 0xFFFFFFFB:
    case 0xFFFFFFFC:
    case 0xFFFFFFFD:
      started = WlAccessibilityOnDisplaySwitch((CSession **)a1, a2, v4);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 115;
      goto LABEL_99;
    case 0xFFFFFFFE:
      started = WlAccessibilityOnStartOSK(a1, a2);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 114;
      goto LABEL_99;
    case 0xFFFFFFFF:
      started = WlAccessibilityOnWinU(a1, a2);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 113;
      goto LABEL_99;
  }
  if ( v5 >= 0xC8 )
  {
    if ( a2 )
    {
      KeyHandle = 0LL;
      if ( RtlOpenCurrentUser(0x2000000u, &KeyHandle) >= 0 )
      {
        hKey = 0LL;
        cbData = 4;
        Type = 0;
        if ( !RegOpenKeyExW((HKEY)KeyHandle, L"Control Panel\\Accessibility", 0, 0x20019u, &hKey) )
        {
          RegQueryValueExW(hKey, L"Warning Sounds", 0LL, &Type, Data, &cbData);
          RegCloseKey(hKey);
        }
        NtClose(KeyHandle);
      }
    }
    else
    {
      CUser::RegQueryDWORD(*((HKEY **)a1 + 4), L"Control Panel\\Accessibility", L"Warning Sounds", 1u, Data);
    }
    if ( *(_DWORD *)Data )
      ++v5;
  }
  if ( (int)StringCchPrintfW((unsigned __int16 *)CommandLine, 0x14uLL, L"sethc.exe %ld", v5) < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x78u, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
    }
    started = 87;
    goto LABEL_60;
  }
  StartupInfo.cb = 104;
  StartupInfo.dwFlags = 1;
  StartupInfo.wShowWindow = 1;
  if ( a2 )
  {
    StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
    if ( !CreateProcessAsUserW(
            *(HANDLE *)(*(_QWORD *)a1 + 80LL),
            L"sethc.exe",
            CommandLine,
            0LL,
            0LL,
            0,
            0x404u,
            0LL,
            0LL,
            &StartupInfo,
            &ProcessInformation) )
    {
      started = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_60;
      }
      v8 = 121;
      goto LABEL_31;
    }
LABEL_37:
    v21 = 0LL;
    started = StartProcessInJob(&ProcessInformation, 0x493E0u, (_LUID **)&v21);
    if ( started )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_60;
      }
      v8 = 123;
      goto LABEL_31;
    }
    if ( a2 && v5 < 0xC8 )
    {
      v9 = OpenProcess(0x100000u, 0, ProcessInformation.dwProcessId);
      v10 = v9;
      if ( !v9 )
      {
        started = GetLastError();
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_60;
        }
        v8 = 124;
        goto LABEL_31;
      }
      v11 = WaitForSingleObject(v9, 0x4E20u);
      CloseHandle(v10);
      if ( v11 == -1 )
      {
        started = GetLastError();
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_60;
        }
        v8 = 125;
        goto LABEL_31;
      }
      if ( v11 == 258
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Eu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
      }
    }
    started = 0;
    goto LABEL_60;
  }
  StartupInfo.lpDesktop = 0LL;
  started = CUser::CreateProcessW(
              *((CUser **)a1 + 4),
              L"sethc.exe",
              CommandLine,
              4,
              &StartupInfo,
              &ProcessInformation,
              0);
  if ( !started )
    goto LABEL_37;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
  {
    goto LABEL_60;
  }
  v8 = 122;
LABEL_31:
  WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, started);
LABEL_60:
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return started;
}
