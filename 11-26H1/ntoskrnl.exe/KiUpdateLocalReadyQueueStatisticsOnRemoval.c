/*
 * XREFs of KiUpdateLocalReadyQueueStatisticsOnRemoval
 * Callers:
 *     KiRemoveCurrentlyEnumeratedThreadFromReadyQueue
 *     KiRemoveThreadFromReadyQueue
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KiUpdateLocalReadyQueueStatisticsOnRemoval(struct _KPRCB *a1, __int64 a2)
{
  bool v2; // zf
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rbx
  __int64 result; // rax
  unsigned int v6; // esi
  __int64 v7; // rcx

  v2 = a1->ReadyThreadCount-- == 1;
  if ( v2 && !a1->ScbQueue.Root )
  {
    _InterlockedAnd64((volatile signed __int64 *)&a1->SchedulerSubNode->StealableLocalReadyQueues, ~a1->GroupSetMember);
  }
  a1->ReadyQueueExpectedRunTime -= *(unsigned int *)(a2 + 1784);
  SharedReadyQueue = a1->SharedReadyQueue;
  result = SharedReadyQueue->SoftParkElectionGeneration;
  if ( *(_QWORD *)(a2 + 1792) == result )
  {
    v6 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&SharedReadyQueue->SoftParkElectionLock, 0LL) )
    {
      do
      {
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v6);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( SharedReadyQueue->SoftParkElectionLock );
    }
    result = SharedReadyQueue->SoftParkElectionGeneration;
    if ( *(_QWORD *)(a2 + 1792) == result )
    {
      --SharedReadyQueue->SoftParkElectionThreadCount;
      SharedReadyQueue->SoftParkElectionRunTime -= *(unsigned int *)(a2 + 1788);
      if ( !SharedReadyQueue->SoftParkElectionThreadCount )
      {
        SharedReadyQueue->SoftParkElectionAffinityStats.AffinitySummary = 0LL;
      }
      v7 = *(unsigned __int8 *)(a2 + 1829)
         + 8 * (*(unsigned __int8 *)(a2 + 1830) + 2LL * *(unsigned __int8 *)(a2 + 1828));
      result = *(unsigned int *)(a2 + 1788);
      SharedReadyQueue->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v7] -= result;
    }
    _InterlockedAnd64((volatile signed __int64 *)&SharedReadyQueue->SoftParkElectionLock, 0LL);
  }
  return result;
}
