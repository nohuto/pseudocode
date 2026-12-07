/*
 * XREFs of ViPendingQueuePassiveLevelCompletion
 * Callers:
 *     ViPendingDelayCompletion
 * Callees:
 *     KeLeaveCriticalRegion
 *     KeQueryPriorityThread
 *     KeSetEvent
 *     KeSetPriorityThread
 */

__int64 __fastcall ViPendingQueuePassiveLevelCompletion(signed __int64 a1)
{
  KPRIORITY PriorityThread; // eax
  struct _KTHREAD *CurrentThread; // rdx
  int v4; // r9d
  unsigned int i; // r8d
  __int64 v7; // rbx

  if ( !ViPendingWorkersCount )
  {
    return 0LL;
  }
  PriorityThread = KeQueryPriorityThread(KeGetCurrentThread());
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = ViPendingWorkersCount;
  for ( i = ViPendingWorkerIndexHint;
        _InterlockedCompareExchange64(&qword_140F08D48[6 * i], a1, 0LL);
        i = i + 1 < ViPendingWorkersCount ? i + 1 : 0 )
  {
    if ( !--v4 )
    {
      ++ViPendingWorkersBusyCount;
LABEL_8:
      KeLeaveCriticalRegion();
      return 0LL;
    }
  }
  ViPendingWorkerIndexHint = i + 1 < ViPendingWorkersCount ? i + 1 : 0;
  if ( i == -1 )
  {
    goto LABEL_8;
  }
  v7 = 48LL * i;
  KeSetPriorityThread(*(PKTHREAD *)((char *)&ViPendingWorkers + v7), PriorityThread);
  KeSetEvent((PRKEVENT)((char *)&ViPendingWorkers + v7 + 16), 0, 0);
  KeLeaveCriticalRegion();
  return 1LL;
}
