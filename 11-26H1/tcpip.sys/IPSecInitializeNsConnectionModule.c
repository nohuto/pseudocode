/*
 * XREFs of IPSecInitializeNsConnectionModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     IPSecCreateHashTable
 *     WfpCreateFastRWLock
 *     WfpCreateLookasideListSimple
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitializeNsConnectionModule(_DWORD *a1)
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpCreateFastRWLock(&gNsConnDbLock);
  if ( FastRWLock
    || (WfpCreateLookasideListSimple(&gIPSecConnentryLookaside, 0x98uLL, 'escI'),
        *a1 = 1,
        word_1402307C4 = -2,
        (FastRWLock = IPSecCreateHashTable(
                        0,
                        (__int64)IPSecNsConnWireInfoHashCalculationCallback,
                        (__int64)IPSecNsConnWireInfoLookupComparisonCallback,
                        &IPSecNsConnectionWireInfoHashTable)) != 0)
    || (FastRWLock = IPSecCreateHashTable(
                       1,
                       (__int64)IPSecNsConnHostInfoHashCalculationCallback,
                       (__int64)IPSecNsConnHostInfoLookupComparisonCallback,
                       &IPSecNsConnectionHostInfoHashTable)) != 0 )
  {
    WfpReportErrorIPSec(FastRWLock, "IPSecInitializeNsConnectionModule", 162LL);
  }
  return FastRWLock;
}
