/*
 * XREFs of KiShouldScanSharedReadyQueue
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiUpdateRunTime
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KiShouldScanSharedReadyQueue(struct _KPRCB *a1)
{
  if ( KiForceParkingConfiguration && (a1->IdleState & 0x20) != 0 )
  {
    return 0LL;
  }
  if ( a1->SharedQueueScanOwner )
  {
    return 1LL;
  }
  if ( (a1->IdleState & 0x10) == 0 )
  {
    return 0LL;
  }
  return a1->SharedReadyQueueMask != 0;
}
