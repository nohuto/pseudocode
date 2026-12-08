/*
 * XREFs of KiInitPrcb
 * Callers:
 *     KiInitializeBootStructures
 * Callees:
 *     InitializeSListHead
 *     KeAbInitializeDpc
 *     KeInitializeDpc
 *     KiInitializeBugcheckRecoveryProcessor
 *     KiInitializeDpcList
 *     KiInitializeSharedReadyQueue
 *     KiInitializeSoftwareInterruptBatch
 *     KiIntSteerInitPrcb
 *     memset_0
 */

void *__fastcall KiInitPrcb(struct _KPRCB *a1, int a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  struct _LIST_ENTRY *v6; // rax
  struct _KPRCB *v7; // rcx
  __int64 i; // rdi
  void *result; // rax

  a1->QueueIndex = 1;
  a1->ReadySummary = 0;
  a1->ReadyThreadCount = 0;
  v4 = 0LL;
  a1->ReadyQueueExpectedRunTime = 0LL;
  a1->DeferredReadyListHead.Next = 0LL;
  do
  {
    v5 = v4++;
    v6 = &a1->DispatcherReadyListHead[v5];
    a1->DispatcherReadyListHead[v5].Blink = v6;
    a1->DispatcherReadyListHead[v5].Flink = v6;
  }
  while ( v4 != 32 );
  KiInitializeSharedReadyQueue((__int64)a1->SharedReadyQueue, (__int64)a1);
  a1->PriorityState = a1->SharedReadyQueue->RunningSummary;
  KiInitializeDpcList(&a1->DpcData[0].DpcList.ListHead.Next);
  a1->DpcData[0].DpcLock = 0LL;
  *(_QWORD *)&a1->DpcData[0].DpcQueueDepth = 0LL;
  a1->DpcRequestSummary = 0;
  a1->DpcRoutineActive = 0;
  a1->MaximumDpcQueueDepth = KiMaximumDpcQueueDepth;
  a1->MinimumDpcRate = KiMinimumDpcRate;
  a1->AdjustDpcThreshold = KiAdjustDpcThreshold;
  KeInitializeDpc(&a1->CallDpc, (PKDEFERRED_ROUTINE)KiDpcWatchdog, 0LL);
  if ( !a1->CallDpc.DpcData )
  {
    a1->CallDpc.Number = a2 + 2048;
  }
  a1->CallDpc.Importance = 2;
  KeInitializeDpc(&a1->SlistRollbackDpc, (PKDEFERRED_ROUTINE)KiSlistRollbackDpc, 0LL);
  if ( !a1->SlistRollbackDpc.DpcData )
  {
    a1->SlistRollbackDpc.Number = a2 + 2048;
  }
  KiInitializeBugcheckRecoveryProcessor((__int64)a1);
  a1->CurrentDpcRuntimeHistoryCached = -1LL;
  a1->WaitListHead.Blink = &a1->WaitListHead;
  a1->WaitListHead.Flink = &a1->WaitListHead;
  InitializeSListHead(&a1->InterruptObjectPool);
  KeGetPcr()->NtTib.ArbitraryUserPointer = a1->LockQueue;
  a1->LockQueue[14].Lock = (unsigned __int64 *volatile)&CcBcbSpinLock;
  a1->LockQueue[14].Next = 0LL;
  a1->LockQueue[5].Lock = (unsigned __int64 *volatile)&CcMasterSpinLock;
  a1->LockQueue[4].Lock = (unsigned __int64 *volatile)&CcVacbSpinLock;
  a1->LockQueue[6].Lock = (unsigned __int64 *volatile)&NonPagedPoolLock;
  a1->LockQueue[7].Lock = (unsigned __int64 *volatile)&IopCancelSpinLock;
  a1->LockQueue[9].Lock = (unsigned __int64 *volatile)&IopVpbSpinLock;
  a1->LockQueue[10].Lock = (unsigned __int64 *volatile)&IopDatabaseLock;
  a1->LockQueue[11].Lock = (unsigned __int64 *volatile)&IopCompletionLock;
  a1->LockQueue[12].Lock = (unsigned __int64 *volatile)&NtfsStructLock;
  a1->LockQueue[13].Lock = (unsigned __int64 *volatile)&AfdWorkQueueSpinLock;
  a1->LockQueue[5].Next = 0LL;
  a1->LockQueue[4].Next = 0LL;
  a1->LockQueue[6].Next = 0LL;
  a1->LockQueue[7].Next = 0LL;
  a1->LockQueue[9].Next = 0LL;
  a1->LockQueue[10].Next = 0LL;
  a1->LockQueue[11].Next = 0LL;
  a1->LockQueue[12].Next = 0LL;
  a1->LockQueue[13].Next = 0LL;
  a1->LockQueue[16].Next = 0LL;
  a1->LockQueue[16].Lock = 0LL;
  a1->EntropyTimingState.EntropyCount = (3 * (_WORD)a2) & 0x3FF;
  a1->PrcbLock = 0LL;
  a1->WaitLock = 0LL;
  a1->ClockKeepAlive = 1;
  KeInitializeDpc(&a1->EntropyTimingState.Dpc, (PKDEFERRED_ROUTINE)KiEntropyDpcRoutine, &a1->EntropyTimingState);
  SymCryptEntropyAccumulatorInit0((__int64)&a1->SymCryptEntropyAccumulatorState);
  if ( a2 )
  {
    SymCryptEntropyAccumulatorInit1((__int64)&a1->SymCryptEntropyAccumulatorState, 0LL);
  }
  else
  {
    KiClockPollCycle = KiClockKeepAliveCycle;
    KiReverseStallIpiLock = 0LL;
    CcBcbSpinLock = 0LL;
    CcMasterSpinLock = 0LL;
    CcVacbSpinLock = 0LL;
    IopCancelSpinLock = 0LL;
    IopCompletionLock = 0LL;
    IopDatabaseLock = 0LL;
    IopVpbSpinLock = 0LL;
    NonPagedPoolLock = 0LL;
    NtfsStructLock = 0LL;
    AfdWorkQueueSpinLock = 0LL;
    KeSleepingProcessors[0] = 2097184LL;
    memset_0(&unk_140F16268, 0, 0x100uLL);
  }
  KiIntSteerInitPrcb((__int64)a1);
  KeAbInitializeDpc(v7, a2);
  KiInitializeSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts.Level);
  a1->CacheCount = 0;
  for ( i = 0LL; i != 5; ++i )
  {
    *(_QWORD *)&a1->CacheProcessorSet[i].Count = 2097153LL;
    result = memset_0(&a1->CacheProcessorSet[i].8, 0, sizeof(a1->CacheProcessorSet[i].8));
  }
  return result;
}
