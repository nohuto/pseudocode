/*
 * XREFs of NtfsGetDelayedAllocation @ 0x14014A188
 * Callers:
 *     NtfsAddDelayedAllocation @ 0x140149950 (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x14005A640 (memset.c)
 */

char *__fastcall NtfsGetDelayedAllocation(__int64 a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)ExAllocateFromLookasideListEx(&NtfsDelayedAllocationLookasideList);
  v3 = v2;
  if ( !v2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x121AFu);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 74159LL);
  }
  memset(v2, 0, 0x60uLL);
  FsRtlInitializeBaseMcbEx((PBASE_MCB)v3, PoolType, 1u);
  *((_QWORD *)v3 + 4) = -1LL;
  FsRtlInitializeBaseMcbEx((PBASE_MCB)(v3 + 40), PoolType, 1u);
  *((_QWORD *)v3 + 9) = -1LL;
  return v3;
}
