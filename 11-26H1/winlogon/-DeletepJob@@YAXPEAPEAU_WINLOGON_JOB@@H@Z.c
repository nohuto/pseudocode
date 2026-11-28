/*
 * XREFs of ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140030898
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003A688 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprCancelNotification@@YAXXZ @ 0x1400441EC (-MprCancelNotification@@YAXXZ.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x140065C40 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C760 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400809F8 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x14008425C (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140085340 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?JobManagerpUnlock@@YAKXZ @ 0x140030EB0 (-JobManagerpUnlock@@YAKXZ.c)
 *     WPP_SF_DDqqD @ 0x140065ED8 (WPP_SF_DDqqD.c)
 */

void __fastcall DeletepJob(struct _WINLOGON_JOB **a1, int a2)
{
  _QWORD *v2; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // r8
  void *v7; // rcx
  void *v8; // rcx
  _QWORD *v9; // rax
  void **v10; // rcx
  void *v11; // rbx
  NTSTATUS v12; // eax
  _QWORD *v13; // rbx
  HANDLE ProcessHeap; // rax

  v2 = *a1;
  v5 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v5);
  if ( JobManagerIsStarted )
  {
    v7 = (void *)v2[3];
    if ( v7 )
      CloseHandle(v7);
    v8 = (void *)v2[4];
    if ( v8 )
      CloseHandle(v8);
    v9 = (_QWORD *)*v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v10 = (void **)v2[1], *v10 != v2) )
      __fastfail(3u);
    *v10 = v9;
    v9[1] = v10;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14LL,
        v6,
        *((unsigned int *)v2 + 4),
        *((_DWORD *)v2 + 5),
        v2[3],
        v2[4],
        *((_DWORD *)v2 + 12));
    }
    *((_DWORD *)v2 + 13) = 0;
    v11 = (void *)v2[5];
    v12 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v12);
    UnregisterWaitEx(v11, (HANDLE)((a2 != 0) - 1LL));
    v13 = *a1;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v13);
    *a1 = 0LL;
  }
  else
  {
    JobManagerpUnlock();
  }
}
