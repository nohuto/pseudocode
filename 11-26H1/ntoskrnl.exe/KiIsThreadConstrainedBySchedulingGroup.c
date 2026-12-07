/*
 * XREFs of KiIsThreadConstrainedBySchedulingGroup
 * Callers:
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiEvaluateGroupSchedulingPreemption
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiQueueReadyThread
 *     KiSearchForNewThreadsOnTarget
 *     KiTransitionSchedulingGroupGeneration
 * Callees:
 *     <none>
 */

bool __fastcall KiIsThreadConstrainedBySchedulingGroup(__int64 a1)
{
  return *(char *)(a1 + 195) < 16 && (*(_DWORD *)(a1 + 120) & 0x200) == 0;
}
