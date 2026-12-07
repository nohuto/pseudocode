/*
 * XREFs of KiShouldScanSharedReadyQueue
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiUpdateRunTime
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KiShouldScanSharedReadyQueue(__int64 a1)
{
  if ( KiForceParkingConfiguration && (*(_BYTE *)(a1 + 35) & 0x20) != 0 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 36624) )
  {
    return 1LL;
  }
  if ( (*(_BYTE *)(a1 + 35) & 0x10) == 0 )
  {
    return 0LL;
  }
  return *(_QWORD *)(a1 + 36608) != 0LL;
}
