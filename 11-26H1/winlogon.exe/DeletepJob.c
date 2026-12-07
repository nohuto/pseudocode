/*
 * XREFs of ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z
 * Callers:
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z
 *     ?JobManagerCallback@@YAXPEAXE@Z
 *     ?MprCancelNotification@@YAXXZ
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?JobManagerpUnlock@@YAKXZ
 *     WPP_SF_DDqqD
 */

void __fastcall DeletepJob(struct _WINLOGON_JOB **a1, int a2)
{
  int *v2; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // r8
  void *v7; // rcx
  void *v8; // rcx
  _QWORD *v9; // rax
  void **v10; // rcx
  void *v11; // rbx
  NTSTATUS v12; // eax
  __int64 *v13; // rbx
  HANDLE ProcessHeap; // rax

  v2 = (int *)*a1;
  v5 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v5);
  if ( JobManagerIsStarted )
  {
    v7 = (void *)*((_QWORD *)v2 + 3);
    if ( v7 )
    {
      CloseHandle(v7);
    }
    v8 = (void *)*((_QWORD *)v2 + 4);
    if ( v8 )
    {
      CloseHandle(v8);
    }
    v9 = *(_QWORD **)v2;
    if ( *(int **)(*(_QWORD *)v2 + 8LL) != v2 || (v10 = (void **)*((_QWORD *)v2 + 1), *v10 != v2) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    v9[1] = v10;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        v6,
        v2[4],
        v2[5],
        *((_QWORD *)v2 + 3),
        *((_QWORD *)v2 + 4),
        v2[12]);
    }
    v2[13] = 0;
    v11 = (void *)*((_QWORD *)v2 + 5);
    v12 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v12);
    UnregisterWaitEx(v11, (HANDLE)((a2 != 0) - 1LL));
    v13 = (__int64 *)*a1;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v13);
    *a1 = 0LL;
  }
  else
  {
    JobManagerpUnlock();
  }
}
