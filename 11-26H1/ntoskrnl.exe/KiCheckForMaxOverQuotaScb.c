/*
 * XREFs of KiCheckForMaxOverQuotaScb
 * Callers:
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiSearchForNewThreadsOnTarget
 *     KiTransitionSchedulingGroupGeneration
 * Callees:
 *     <none>
 */

char __fastcall KiCheckForMaxOverQuotaScb(__int64 a1)
{
  while ( (*(_BYTE *)(a1 + 128) & 2) == 0 )
  {
    a1 = *(_QWORD *)(a1 + 440);
    if ( !a1 )
    {
      return 0;
    }
  }
  return 1;
}
