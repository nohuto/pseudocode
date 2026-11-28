/*
 * XREFs of ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140028728
 * Callers:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140016CD0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140028388 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005E5C0 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140074CF0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007C3C0 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C760 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlRemindersClear@@YAKW4WlReminderType@@@Z @ 0x140081F4C (-WlRemindersClear@@YAKW4WlReminderType@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x140083218 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 * Callees:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140003A70 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z @ 0x14004AF34 (-GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140064820 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_SSS @ 0x14008FB9C (WPP_SF_SSS.c)
 */

__int64 __fastcall CUser::CreateProcessW(
        CUser *this,
        LPCWSTR lpApplicationName,
        LPWSTR lpCommandLine,
        int a4,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation,
        int a7)
{
  DWORD InputDesktopName; // eax
  CMachine *v12; // rcx
  __int64 v13; // rdx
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
      lpStartupInfo->lpDesktop = (LPWSTR)L"Winsta0\\Default";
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
      v13 = 55LL;
      goto LABEL_9;
    }
    if ( !(unsigned int)_o__wcsicmp(v26, L"Disconnected") || !(unsigned int)_o__wcsicmp(v26, L"Winlogon") )
    {
      UHHeapFree(&v26);
      v14 = *((_QWORD *)this + 9);
      v15 = 0LL;
      v16 = *(_DWORD *)(v14 + 144);
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 1 )
            v15 = *(HDESK *)(v14 + 120);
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
        v13 = 56LL;
LABEL_9:
        WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, InputDesktopName);
        goto LABEL_52;
      }
    }
    v25 = 1;
    v18 = -1LL;
    do
      ++v18;
    while ( v26[v18] );
    v19 = v18 + 9;
    v20 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2 * v18 + 18);
    lpStartupInfo->lpDesktop = v20;
    if ( !v20 )
    {
      LODWORD(v24) = 14;
      goto LABEL_52;
    }
    LODWORD(v24) = StringCchPrintfW((unsigned __int16 *)v20, v19, L"Winsta0\\%s", v26);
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
      v13 = 57LL;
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
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, v21);
        v12 = WPP_GLOBAL_Control;
      }
      if ( !*((_DWORD *)this + 38) )
        goto LABEL_52;
      LODWORD(v24) = 0;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
    }
    if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x20) != 0 && *((_BYTE *)v12 + 25) >= 4u )
      WPP_SF_SSS(
        *((_QWORD *)v12 + 2),
        59,
        (unsigned int)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        (_DWORD)lpApplicationName,
        (__int64)lpCommandLine,
        *((_QWORD *)this + 28));
    if ( CreateProcessAsUserW(
           *((HANDLE *)this + 17),
           lpApplicationName,
           lpCommandLine,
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
        ResumeThread(lpProcessInformation->hThread);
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
        v13 = 60LL;
        goto LABEL_9;
      }
    }
  }
LABEL_52:
  if ( HIDWORD(v24) == 1 )
    CUser::StopImpersonating(v12);
  if ( Environment )
    RtlDestroyEnvironment(Environment);
  if ( v25 )
  {
    UHHeapFree(&v26);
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
      lpCommandLine = (LPWSTR)&pPassword;
    if ( !lpApplicationName )
      lpApplicationName = (LPCWSTR)&pPassword;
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
