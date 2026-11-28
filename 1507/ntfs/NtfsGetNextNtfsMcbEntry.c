/*
 * XREFs of NtfsGetNextNtfsMcbEntry @ 0x1C0006970
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C008C63C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsGetRetrievalPointers @ 0x1C00BC288 (NtfsGetRetrievalPointers.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BD050 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BD3F0 (NtfsBuildMappingPairs.c)
 *     NtfsIsRangeAllocated @ 0x1C01010A0 (NtfsIsRangeAllocated.c)
 *     NtfsQueryRetrievalPointers @ 0x1C012B3B8 (NtfsQueryRetrievalPointers.c)
 *     NtfsDeleteAllocationForward @ 0x1C015B1AC (NtfsDeleteAllocationForward.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetNextNtfsMcbEntry(
        __int64 a1,
        __int64 *a2,
        ULONG a3,
        LONGLONG *a4,
        LONGLONG *Lbn,
        PLONGLONG SectorCount)
{
  __int64 v10; // rdi
  __int64 v11; // r14
  unsigned __int8 v12; // bl
  __int64 v13; // rdi

  v10 = *a2;
  v11 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  if ( v10 == 1 )
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
  if ( !v10 )
    goto LABEL_12;
  if ( a3 == -1 )
  {
    v13 = *(_QWORD *)(v10 + 24);
    if ( v13 == *(_QWORD *)(a1 + 24) + 32LL * *(unsigned int *)(a1 + 12) - 32 )
    {
      v12 = 0;
      goto LABEL_19;
    }
    v10 = *(_QWORD *)(v13 + 48);
    *a2 = v10;
    a3 = 0;
  }
  if ( !v10 )
  {
    v12 = 0;
    goto LABEL_19;
  }
  if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 32), a3, a4, Lbn, SectorCount) )
  {
    if ( !FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v10 + 32), a4, Lbn) )
      *a4 = -1LL;
    *a4 += **(_QWORD **)(v10 + 24) + 1LL;
    if ( *a4 <= *(_QWORD *)(*(_QWORD *)(v10 + 24) + 8LL) && a3 <= FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v10 + 32)) )
    {
      *Lbn = -1LL;
      *SectorCount = *(_QWORD *)(*(_QWORD *)(v10 + 24) + 8LL) - *a4 + 1;
      goto LABEL_8;
    }
LABEL_12:
    v12 = 0;
    goto LABEL_19;
  }
  *a4 += **(_QWORD **)(v10 + 24);
LABEL_8:
  v12 = 1;
LABEL_19:
  ExReleaseAutoExpandPushLockShared(v11, 0LL);
  return v12;
}
