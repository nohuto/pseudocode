/*
 * XREFs of KiShouldScanLocalReadyQueue
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiUpdateRunTime
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KiShouldScanLocalReadyQueue(struct _KPRCB *a1)
{
  return !KiForceParkingConfiguration || (a1->IdleState & 0x20) == 0;
}
