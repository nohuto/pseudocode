/*
 * XREFs of PmIoctlPerformanceOff @ 0x1C0018A80
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0001FD0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmWmiCounterDisable @ 0x1C0014680 (PmWmiCounterDisable.c)
 */

__int64 __fastcall PmIoctlPerformanceOff(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v1 + 384) && !PmWmiCounterDisable((PVOID *)(v1 + 400), 0, 0) )
    *(_BYTE *)(v1 + 384) = 0;
  return 0LL;
}
