/*
 * XREFs of ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z
 * Callers:
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?JobManagerpLock@@YAKXZ
 *     ?JobManagerpUnlock@@YAKXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     __security_check_cookie
 *     UHHeapFree
 *     WPP_SF_d
 *     WPP_SF_DDqqD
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
  __int64 dwMilliseconds; // [rsp+20h] [rbp-F8h]
  _LUID *v20; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-D0h]
  WCHAR Name[64]; // [rsp+50h] [rbp-C8h] BYREF

  v6 = *a3;
  v20 = *a3;
  v7 = 0;
  JobManagerpLock();
  v9 = 1;
  LODWORD(v21) = 1;
  if ( !JobManagerIsStarted )
  {
    LastError = 1115;
    goto LABEL_22;
  }
  if ( v6 )
  {
    goto LABEL_43;
  }
  v11 = (_LUID *)WLAlloc(0x40uLL);
  v6 = v11;
  v20 = v11;
  if ( !v11 )
  {
    LastError = 14;
    goto LABEL_22;
  }
  v7 = 1;
  HIDWORD(v21) = 1;
  AllocateLocallyUniqueId(v11 + 2);
  StringCchPrintfW(Name, 0x40uLL, L"Winlogon Job %x-%x", (unsigned int)v6[2].HighPart, v6[2].LowPart);
  JobObjectW = CreateJobObjectW(0LL, Name);
  v6[3] = (_LUID)JobObjectW;
  if ( !JobObjectW )
  {
    goto LABEL_7;
  }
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
      {
        CloseHandle(v16);
      }
      UHHeapFree((void **)&v20);
    }
    TerminateProcess(a1->hProcess, 5u);
  }
  else if ( v7 )
  {
    Flink = JobManagerList.Flink;
    if ( JobManagerList.Flink->Blink != &JobManagerList )
    {
      __fastfail(3u);
    }
    *v6 = (_LUID)JobManagerList.Flink;
    v6[1] = (_LUID)&JobManagerList;
    Flink->Blink = (_LIST_ENTRY *)v6;
    JobManagerList.Flink = (_LIST_ENTRY *)v6;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(dwMilliseconds) = v6[2].HighPart;
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        v8,
        v6[2].LowPart,
        dwMilliseconds,
        *(_QWORD *)&v6[3],
        *(_QWORD *)&v6[4],
        v6[6].LowPart,
        v20,
        v21);
    }
  }
  if ( v9 )
  {
    JobManagerpUnlock();
  }
  return LastError;
}
