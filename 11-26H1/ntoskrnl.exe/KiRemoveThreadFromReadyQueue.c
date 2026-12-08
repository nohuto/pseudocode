/*
 * XREFs of KiRemoveThreadFromReadyQueue
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiRemoveThreadFromAnyReadyQueue
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     KiUpdateLocalReadyQueueStatisticsOnRemoval
 */

__int64 __fastcall KiRemoveThreadFromReadyQueue(struct _KPRCB *a1, __int64 a2, char a3)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rcx

  if ( (*(_DWORD *)(a2 - 96) & 0x400000) != 0 )
  {
    _InterlockedAnd(*(volatile signed __int32 **)(a2 + 752), 0xFFFBFFFF);
  }
  v4 = *(_QWORD **)a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || (v5 = *(_QWORD **)(a2 + 8), *v5 != a2) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  v4[1] = v5;
  if ( v5 == v4 )
  {
    a1->ReadySummary &= ~(1 << a3);
  }
  return KiUpdateLocalReadyQueueStatisticsOnRemoval(a1, a2 - 216);
}
