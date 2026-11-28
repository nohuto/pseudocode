/*
 * XREFs of NtfsGetDelayedAllocation @ 0x1C0090C34
 * Callers:
 *     NtfsAddDelayedAllocation @ 0x1C00909C8 (NtfsAddDelayedAllocation.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char *__fastcall NtfsGetDelayedAllocation(__int64 a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDelayedAllocationLookasideList);
  v3 = v2;
  if ( !v2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 72929);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 72929LL);
  }
  memset(v2, 0, 0x60uLL);
  FsRtlInitializeBaseMcb((PBASE_MCB)v3, PagedPool);
  *((_QWORD *)v3 + 4) = -1LL;
  FsRtlInitializeBaseMcb((PBASE_MCB)(v3 + 40), PagedPool);
  *((_QWORD *)v3 + 9) = -1LL;
  return v3;
}
