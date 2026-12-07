/*
 * XREFs of ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlRemindersClear@@YAKW4WlReminderType@@@Z
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z
 * Callees:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z
 *     ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     UHHeapFree
 *     WPP_SF_d
 *     WPP_SF_SSS
 */

__int64 __fastcall CUser::CreateProcessW(
        CUser *this,
        const char *lpApplicationName,
        char *lpCommandLine,
        int a4,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation,
        int a7)
{
  int InputDesktopName; // eax
  CMachine *v12; // rcx
  unsigned __int16 v13; // dx
  __int64 v14; // rdx
  HDESK v15; // r8
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // r8
  unsigned __int64 v19; // rbx
  WCHAR *v20; // rax
  unsigned int v21; // eax
  LPWSTR lpDesktop; // r8
  void *v24; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v25; // [rsp+68h] [rbp-50h]
  unsigned __int16 *v26; // [rsp+70h] [rbp-48h] BYREF
  PWSTR Environment; // [rsp+78h] [rbp-40h] BYREF
  char v28; // [rsp+D8h] [rbp+20h]

  v28 = a4;
  v24 = 0LL;
  Environment = 0LL;
  v25 = 0;
  v26 = 0LL;
  if ( !lpStartupInfo->lpDesktop )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 9) + 144LL) != 2 )
    {
      lpStartupInfo->lpDesktop = L"Winsta0\\Default";
      goto LABEL_28;
    }
    InputDesktopName = GetInputDesktopNameEx(0LL, &v26);
    LODWORD(v24) = InputDesktopName;
    if ( InputDesktopName )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_52;
      }
      v13 = 55;
      goto LABEL_9;
    }
    if ( !(unsigned int)_o__wcsicmp((__int64)v26, (__int64)L"Disconnected")
      || !(unsigned int)_o__wcsicmp((__int64)v26, (__int64)L"Winlogon") )
    {
      UHHeapFree((void **)&v26);
      v14 = *((_QWORD *)this + 9);
      v15 = 0LL;
      v16 = *(_DWORD *)(v14 + 144);
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 1 )
          {
            v15 = *(HDESK *)(v14 + 120);
          }
        }
        else
        {
          v15 = *(HDESK *)(v14 + 112);
        }
      }
      else
      {
        v15 = *(HDESK *)(v14 + 128);
      }
      InputDesktopName = GetInputDesktopNameEx(v15, &v26);
      LODWORD(v24) = InputDesktopName;
      if ( InputDesktopName )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_52;
        }
        v13 = 56;
LABEL_9:
        WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, InputDesktopName);
        goto LABEL_52;
      }
    }
    v25 = 1;
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v26[v18] );
    v19 = v18 + 9;
    v20 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2 * v18 + 18);
    lpStartupInfo->lpDesktop = v20;
    if ( !v20 )
    {
      LODWORD(v24) = 14;
      goto LABEL_52;
    }
    LODWORD(v24) = StringCchPrintfW(v20, v19, L"Winsta0\\%s", v26);
  }
LABEL_28:
  InputDesktopName = CUser::ImpersonateUser(this, 0);
  LODWORD(v24) = InputDesktopName;
  if ( InputDesktopName )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 57;
      goto LABEL_9;
    }
  }
  else
  {
    v21 = CUser::CreateUserEnvironment(this, a7, &Environment);
    v24 = (void *)(v21 | 0x100000000LL);
    if ( v21 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Au,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v21);
        v12 = WPP_GLOBAL_Control;
      }
      if ( !*((_DWORD *)this + 38) )
      {
        goto LABEL_52;
      }
      LODWORD(v24) = 0;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
    }
    if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x20) != 0 && *((_BYTE *)v12 + 25) >= 4u )
    {
      WPP_SF_SSS(
        *((_QWORD *)v12 + 2),
        0x3Bu,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        lpApplicationName,
        lpCommandLine,
        *((const char **)this + 28));
    }
    if ( CreateProcessAsUserW(
           *((HANDLE *)this + 17),
           (LPCWSTR)lpApplicationName,
           (LPWSTR)lpCommandLine,
           0LL,
           0LL,
           0,
           a4 | 0x404,
           Environment,
           *((LPCWSTR *)this + 28),
           lpStartupInfo,
           lpProcessInformation) )
    {
      if ( (v28 & 4) == 0 )
      {
        ResumeThread(lpProcessInformation->hThread);
      }
    }
    else
    {
      InputDesktopName = GetLastError();
      LODWORD(v24) = InputDesktopName;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 60;
        goto LABEL_9;
      }
    }
  }
LABEL_52:
  if ( HIDWORD(v24) == 1 )
  {
    CUser::StopImpersonating(v12);
  }
  if ( Environment )
  {
    RtlDestroyEnvironment(Environment);
  }
  if ( v25 )
  {
    UHHeapFree((void **)&v26);
    lpDesktop = lpStartupInfo->lpDesktop;
    if ( lpDesktop )
    {
      HeapFree(*((HANDLE *)this + 1), 0, lpDesktop);
      lpStartupInfo->lpDesktop = 0LL;
    }
  }
  if ( (_DWORD)v24 )
  {
    if ( !lpCommandLine )
    {
      lpCommandLine = (char *)&pPassword;
    }
    if ( !lpApplicationName )
    {
      lpApplicationName = (const char *)&pPassword;
    }
    CGlobalStore::ReportApplicationEvent(
      *((CGlobalStore **)this + 8),
      2u,
      0x80000FA6,
      4u,
      &v24,
      2u,
      lpApplicationName,
      lpCommandLine);
  }
  return (unsigned int)v24;
}
