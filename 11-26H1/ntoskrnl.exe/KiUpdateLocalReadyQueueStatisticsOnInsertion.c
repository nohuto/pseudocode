/*
 * XREFs of KiUpdateLocalReadyQueueStatisticsOnInsertion
 * Callers:
 *     KiQueueReadyThread
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiIsThreadExemptFromForcePark
 *     KiScheduleSoftParkElectionIfNecessary
 */

void __fastcall KiUpdateLocalReadyQueueStatisticsOnInsertion(struct _KPRCB *a1, __int64 a2)
{
  unsigned int ReadyThreadCount; // r8d
  __int64 v5; // rax
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rsi
  unsigned int v7; // ecx
  __int64 Group; // rax
  _WORD *v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // ebp
  __int64 v12; // rcx

  ReadyThreadCount = a1->ReadyThreadCount;
  a1->ReadyThreadCount = ReadyThreadCount + 1;
  if ( !ReadyThreadCount && !a1->ScbQueue.Root )
  {
    _InterlockedOr64((volatile signed __int64 *)&a1->SchedulerSubNode->StealableLocalReadyQueues, a1->GroupSetMember);
  }
  v5 = *(unsigned int *)(a2 + 84);
  *(_DWORD *)(a2 + 1784) = v5;
  a1->ReadyQueueExpectedRunTime += v5;
  SharedReadyQueue = a1->SharedReadyQueue;
  v7 = *(_DWORD *)(a2 + 84);
  *(_BYTE *)(a2 + 1828) = *(_BYTE *)(a2 + 516);
  LODWORD(v5) = KiDynamicHeteroCpuPolicyExpectedCycles;
  *(_DWORD *)(a2 + 1788) = v7;
  *(_BYTE *)(a2 + 1830) = *(_DWORD *)((-(__int64)(v7 < *(_DWORD *)(a2 + 80)) & 0xFFFFFFFFFFFFFFFCuLL) + a2 + 84) >= (unsigned int)v5;
  *(_BYTE *)(a2 + 1829) = *(_BYTE *)(a2 + 517);
  Group = SharedReadyQueue->Group;
  *(_OWORD *)(a2 + 1800) = 0LL;
  v9 = *(_WORD **)(a2 + 576);
  *(_WORD *)(a2 + 1808) = Group;
  if ( (unsigned __int16)Group >= *v9 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)&v9[4 * Group + 4];
  }
  *(_QWORD *)(a2 + 1800) = v10;
  if ( *(_DWORD *)(a2 + 1788) > (unsigned int)KeSoftParkedQueueThreshold )
  {
    *(_DWORD *)(a2 + 1788) = KeSoftParkedQueueThreshold;
  }
  v11 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&SharedReadyQueue->SoftParkElectionLock, 0LL) )
  {
    do
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v11);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( SharedReadyQueue->SoftParkElectionLock );
  }
  *(_QWORD *)(a2 + 1792) = SharedReadyQueue->SoftParkElectionGeneration;
  ++SharedReadyQueue->SoftParkElectionThreadCount;
  SharedReadyQueue->SoftParkElectionRunTime += *(unsigned int *)(a2 + 1788);
  SharedReadyQueue->SoftParkElectionAffinityStats.AffinitySummary |= *(_QWORD *)(a2 + 1800);
  v12 = *(unsigned __int8 *)(a2 + 1829) + 8 * (*(unsigned __int8 *)(a2 + 1830) + 2LL * *(unsigned __int8 *)(a2 + 1828));
  SharedReadyQueue->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v12] += *(unsigned int *)(a2 + 1788);
  KiScheduleSoftParkElectionIfNecessary(SharedReadyQueue);
  _InterlockedAnd64((volatile signed __int64 *)&SharedReadyQueue->SoftParkElectionLock, 0LL);
  if ( KiForceParkingConfiguration && (a1->IdleState & 0x20) != 0 && !KiIsThreadExemptFromForcePark(a2) )
  {
    KiArmForceParkDutyCyclingForLocalReadyQueue(a1);
  }
}
