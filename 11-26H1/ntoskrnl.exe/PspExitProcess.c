/*
 * XREFs of PspExitProcess
 * Callers:
 *     PspExitLastThread
 * Callees:
 *     DbgkFlushErrorPort
 *     EtwTraceProcess
 *     ExCleanTimerResolutionRequest
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     PfProcessExitNotification
 *     PspCallProcessNotifyRoutines
 *     PspProcessUnbindVirtualizedTimers
 *     PsSetProcessTelemetryAppState
 */

void __fastcall PspExitProcess(char a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  void *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8

  _InterlockedOr((volatile signed __int32 *)(a2 + 500), 4u);
  CurrentThread = KeGetCurrentThread();
  if ( a1 )
  {
    PsSetProcessTelemetryAppState((PEPROCESS)a2, 3);
    if ( (PerfGlobalGroupMask[0] & 1) != 0 )
    {
      EtwTraceProcess((PEPROCESS)a2, 770);
    }
    if ( (*(_DWORD *)(a2 + 1532) & 1) == 0 || *(_QWORD *)(a2 + 1600) )
    {
      --CurrentThread->KernelApcDisable;
      PspCallProcessNotifyRoutines((_EX_RUNDOWN_REF *)a2, 0LL, 0);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
    }
  }
  v5 = *(void **)(a2 + 840);
  if ( !v5 )
  {
    goto LABEL_3;
  }
  if ( v5 != (void *)1 )
  {
    ObfDereferenceObject(v5);
LABEL_3:
    *(_QWORD *)(a2 + 840) = 1LL;
  }
  if ( a1 )
  {
    if ( *(int *)(a2 + 500) < 0 )
    {
      ExCleanTimerResolutionRequest();
    }
    DbgkFlushErrorPort(a2);
    PfProcessExitNotification(a2, v6, v7);
    PspProcessUnbindVirtualizedTimers(a2);
  }
}
