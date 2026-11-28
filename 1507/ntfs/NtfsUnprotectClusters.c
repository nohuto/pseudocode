/*
 * XREFs of NtfsUnprotectClusters @ 0x1C000135C
 * Callers:
 *     NtfsReleaseDelayedAllocation @ 0x1C000B204 (NtfsReleaseDelayedAllocation.c)
 *     NtfsAddDelayedAllocation @ 0x1C00909C8 (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsAreClustersProtected @ 0x1C00013D0 (NtfsAreClustersProtected.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsUnprotectClusters(__int64 a1, unsigned __int64 a2, LONGLONG a3)
{
  if ( a2 > 0xFFFFFFFF || a3 < 1 || a3 > (__int64)(0x100000000LL - a2) || !(unsigned __int8)NtfsAreClustersProtected() )
    return 0;
  FsRtlRemoveBaseMcbEntry((PBASE_MCB)(a1 + 1872), a2, a3);
  *(_QWORD *)(a1 + 1896) -= a3;
  return 1;
}
