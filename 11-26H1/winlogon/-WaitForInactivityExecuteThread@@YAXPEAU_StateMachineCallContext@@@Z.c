/*
 * XREFs of ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140030A10
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140065680 (-WLGeneric_TimeoutHandler_Locked_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400656E0 (-WLGeneric_TimeoutHandler_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140065980 (-WLGeneric_TimeoutHandler_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x140030C60 (-WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140030CEC (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?JobManagerpUnlock@@YAKXZ @ 0x140030EB0 (-JobManagerpUnlock@@YAKXZ.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140052718 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     WPP_SF_q @ 0x140065BF0 (WPP_SF_q.c)
 *     WPP_SF_DDqqD @ 0x140065ED8 (WPP_SF_DDqqD.c)
 */

void __fastcall WaitForInactivityExecuteThread(struct _StateMachineCallContext *a1)
{
  struct _WINLOGON_JOB *v1; // rdi
  DWORD v3; // edx
  DWORD v4; // eax
  DWORD LastError; // eax
  NTSTATUS v6; // eax
  __int64 v7; // r8
  void *v8; // rcx
  void *v9; // rcx
  _QWORD *v10; // rax
  void **v11; // rcx
  void *v12; // rbx
  NTSTATUS v13; // eax
  HANDLE ProcessHeap; // rax
  void *v15; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  v15 = 0LL;
  while ( 1 )
  {
    if ( !v1 )
    {
      WlStateMachine_Exit_GetContext(a1, &v15);
      v1 = (struct _WINLOGON_JOB *)v15;
      if ( !v15 )
        goto LABEL_12;
    }
    if ( *((_DWORD *)a1 + 17) == 19 )
      WlStateMachine_Execute_SetContext(a1, 0LL);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v1);
    }
    TerminateJob(v1, 0);
    if ( v1 )
      v3 = -1;
    else
LABEL_12:
      v3 = 2000;
    v4 = WaitForSingleObject(*((HANDLE *)a1 + 4), v3);
    if ( v4 == -1 )
      break;
    if ( v4 != 258 )
      goto LABEL_20;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x28u,
      (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
      LastError);
  }
LABEL_20:
  if ( v1 )
  {
    v6 = RtlEnterCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v6);
    if ( JobManagerIsStarted )
    {
      v8 = (void *)*((_QWORD *)v1 + 3);
      if ( v8 )
        CloseHandle(v8);
      v9 = (void *)*((_QWORD *)v1 + 4);
      if ( v9 )
        CloseHandle(v9);
      v10 = *(_QWORD **)v1;
      if ( *(struct _WINLOGON_JOB **)(*(_QWORD *)v1 + 8LL) != v1 || (v11 = (void **)*((_QWORD *)v1 + 1), *v11 != v1) )
        __fastfail(3u);
      *v11 = v10;
      v10[1] = v11;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          14LL,
          v7,
          *((unsigned int *)v1 + 4),
          *((_DWORD *)v1 + 5),
          *((_QWORD *)v1 + 3),
          *((_QWORD *)v1 + 4),
          *((_DWORD *)v1 + 12));
      }
      v12 = (void *)*((_QWORD *)v1 + 5);
      *((_DWORD *)v1 + 13) = 0;
      v13 = RtlLeaveCriticalSection(&JobManagerLock);
      RtlNtStatusToDosError(v13);
      UnregisterWaitEx(v12, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v1);
    }
    else
    {
      JobManagerpUnlock();
    }
  }
}
