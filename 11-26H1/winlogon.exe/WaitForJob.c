/*
 * XREFs of ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 * Callers:
 *     ?WaitForBackupRestoreWizard@@YAKPEAU_WIZARD_CONTEXT@@@Z
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z
 *     WPP_SF_q
 *     WPP_SF_ql
 *     WPP_SF_qql
 */

__int64 __fastcall WaitForJob(struct _WINLOGON_JOB *a1, DWORD a2, __int64 a3)
{
  DWORD v3; // edi
  NTSTATUS v5; // eax
  HANDLE NextProcessFromJob; // rsi
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  DWORD TickCount; // ebp
  DWORD v11; // ebx
  DWORD v12; // r14d
  NTSTATUS v13; // eax
  __int64 v15; // [rsp+28h] [rbp-20h]

  v3 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_ql(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, a3, *((_QWORD *)a1 + 3), a2);
  }
  while ( 1 )
  {
    v5 = RtlEnterCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v5);
    if ( !JobManagerIsStarted )
    {
      v13 = RtlLeaveCriticalSection(&JobManagerLock);
      RtlNtStatusToDosError(v13);
      return 1LL;
    }
    NextProcessFromJob = GetNextProcessFromJob(*((HANDLE *)a1 + 3));
    v7 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v7);
    if ( !NextProcessFromJob )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
          *((_QWORD *)a1 + 3));
      }
      return 1LL;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      LODWORD(v15) = v3;
      WPP_SF_qql(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, v9, NextProcessFromJob, *((_QWORD *)a1 + 3), v15);
    }
    TickCount = GetTickCount();
    v11 = WaitForSingleObjectEx(NextProcessFromJob, v3, 0);
    v12 = GetTickCount();
    CloseHandle(NextProcessFromJob);
    if ( v11 == 258 || v3 <= v12 - TickCount )
    {
      break;
    }
    if ( v3 != -1 )
    {
      v3 += TickCount - v12;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
      *((_QWORD *)a1 + 3));
  }
  return 0LL;
}
