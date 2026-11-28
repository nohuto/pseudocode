/*
 * XREFs of IPSecInitializeNsConnectionModule @ 0x14026CD08
 * Callers:
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpCreateFastRWLock @ 0x140129210 (WfpCreateFastRWLock.c)
 *     WfpCreateLookasideListSimple @ 0x1401862BC (WfpCreateLookasideListSimple.c)
 *     IPSecCreateHashTable @ 0x14026DB7C (IPSecCreateHashTable.c)
 */

__int64 __fastcall IPSecInitializeNsConnectionModule(_DWORD *a1)
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpCreateFastRWLock(&gNsConnDbLock);
  if ( FastRWLock
    || (WfpCreateLookasideListSimple(&gIPSecConnentryLookaside, 0x98uLL, 0x65736349u),
        *a1 = 1,
        word_1402307C4 = -2,
        (FastRWLock = IPSecCreateHashTable(
                        0LL,
                        IPSecNsConnWireInfoHashCalculationCallback,
                        IPSecNsConnWireInfoLookupComparisonCallback,
                        &IPSecNsConnectionWireInfoHashTable)) != 0)
    || (FastRWLock = IPSecCreateHashTable(
                       1LL,
                       IPSecNsConnHostInfoHashCalculationCallback,
                       IPSecNsConnHostInfoLookupComparisonCallback,
                       &IPSecNsConnectionHostInfoHashTable)) != 0 )
  {
    WfpReportErrorIPSec(FastRWLock, (int)"IPSecInitializeNsConnectionModule", 162);
  }
  return FastRWLock;
}
