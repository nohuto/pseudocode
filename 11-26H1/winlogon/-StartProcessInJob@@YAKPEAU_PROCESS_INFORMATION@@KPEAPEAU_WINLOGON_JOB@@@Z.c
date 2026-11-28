/*
 * XREFs of ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003056C
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140028388 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003A688 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005E5C0 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C760 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400809F8 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x14008425C (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?JobManagerpLock@@YAKXZ @ 0x140030E80 (-JobManagerpLock@@YAKXZ.c)
 *     ?JobManagerpUnlock@@YAKXZ @ 0x140030EB0 (-JobManagerpUnlock@@YAKXZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     WPP_SF_DDqqD @ 0x140065ED8 (WPP_SF_DDqqD.c)
 */

__int64 __fastcall StartProcessInJob(struct _PROCESS_INFORMATION *a1, ULONG a2, _LUID **a3)
{
  _LUID *v6; // rdi
  int v7; // r13d
  __int64 v8; // r8
  int v9; // r15d
  DWORD LastError; // ebx
  _LUID *v11; // rax
  HANDLE JobObjectW; // rax
  DWORD v13; // eax
  CMachine *v14; // rcx
  unsigned __int16 v15; // dx
  void *v16; // rcx
  _LIST_ENTRY *Flink; // rax
  _LUID *v19; // [rsp+40h] [rbp-D8h] BYREF
  int v20; // [rsp+48h] [rbp-D0h]
  int v21; // [rsp+4Ch] [rbp-CCh]
  WCHAR Name[64]; // [rsp+50h] [rbp-C8h] BYREF

  v6 = *a3;
  v19 = *a3;
  v7 = 0;
  JobManagerpLock();
  v9 = 1;
  v20 = 1;
  if ( !JobManagerIsStarted )
  {
    LastError = 1115;
    goto LABEL_22;
  }
  if ( v6 )
    goto LABEL_43;
  v11 = (_LUID *)WLAlloc(0x40uLL);
  v6 = v11;
  v19 = v11;
  if ( !v11 )
  {
    LastError = 14;
    goto LABEL_22;
  }
  v7 = 1;
  v21 = 1;
  AllocateLocallyUniqueId(v11 + 2);
  StringCchPrintfW(
    (unsigned __int16 *)Name,
    0x40uLL,
    L"Winlogon Job %x-%x",
    (unsigned int)v6[2].HighPart,
    v6[2].LowPart);
  JobObjectW = CreateJobObjectW(0LL, Name);
  v6[3] = (_LUID)JobObjectW;
  if ( !JobObjectW )
    goto LABEL_7;
  if ( !a2
    || (v6[7].LowPart = a2,
        v6[7].LowPart += GetTickCount(),
        RegisterWaitForSingleObject((PHANDLE)&v6[5], a1->hProcess, JobManagerCallback, v6, a2, 8u)) )
  {
LABEL_43:
    if ( AssignProcessToJobObject(*(HANDLE *)&v6[3], a1->hProcess) )
    {
      if ( ResumeThread(a1->hThread) == -1 )
      {
LABEL_7:
        LastError = GetLastError();
        goto LABEL_22;
      }
      v6[6].HighPart = 1;
      v6[4] = (_LUID)a1->hProcess;
      a1->hProcess = 0LL;
      *a3 = v6;
      LastError = 0;
    }
    else
    {
      v13 = GetLastError();
      LastError = v13;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v15 = 28;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v13 = GetLastError();
    LastError = v13;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 27;
LABEL_14:
      WPP_SF_d(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, v13);
    }
  }
LABEL_22:
  if ( LastError )
  {
    if ( v6 && v7 )
    {
      if ( v6[5] )
      {
        JobManagerpUnlock();
        v9 = 0;
        UnregisterWaitEx(*(HANDLE *)&v6[5], (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      }
      v16 = (void *)v6[3];
      if ( v16 )
        CloseHandle(v16);
      UHHeapFree((void **)&v19);
    }
    TerminateProcess(a1->hProcess, 5u);
  }
  else if ( v7 )
  {
    Flink = JobManagerList.Flink;
    if ( JobManagerList.Flink->Blink != &JobManagerList )
      __fastfail(3u);
    *v6 = (_LUID)JobManagerList.Flink;
    v6[1] = (_LUID)&JobManagerList;
    Flink->Blink = (_LIST_ENTRY *)v6;
    JobManagerList.Flink = (_LIST_ENTRY *)v6;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29LL,
        v8,
        v6[2].LowPart,
        v6[2].HighPart,
        *(_QWORD *)&v6[3],
        *(_QWORD *)&v6[4],
        v6[6].LowPart);
    }
  }
  if ( v9 )
    JobManagerpUnlock();
  return LastError;
}
