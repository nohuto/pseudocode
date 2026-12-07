/*
 * XREFs of KiShouldScanLocalReadyQueue
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiUpdateRunTime
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KiShouldScanLocalReadyQueue(__int64 a1)
{
  return !KiForceParkingConfiguration || (*(_BYTE *)(a1 + 35) & 0x20) == 0;
}
