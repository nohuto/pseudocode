/*
 * XREFs of NtfsGetNextNtfsMcbEntry @ 0x14001D4C0
 * Callers:
 *     NtfsQueryFileRegionsAlignment @ 0x1400D7868 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x14019D230 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x14019D5E0 (NtfsBuildMappingPairs.c)
 *     NtfsDeleteAllocationForward @ 0x1401CFCA8 (NtfsDeleteAllocationForward.c)
 *     NtfsIsRangeAllocated @ 0x1401D2020 (NtfsIsRangeAllocated.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x140211BD8 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryRetrievalPointers @ 0x1402372A4 (NtfsQueryRetrievalPointers.c)
 *     NtfsGetAllocatedClustersCount @ 0x14023BCF4 (NtfsGetAllocatedClustersCount.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 * Callees:
 *     <none>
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
  __int64 v11; // r15
  unsigned __int8 v12; // bl
  __int64 v13; // rdi

  v10 = *a2;
  v11 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  if ( v10 == 1 )
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
  if ( !v10 )
    goto LABEL_15;
  if ( a3 == -1 )
  {
    v13 = *(_QWORD *)(v10 + 32);
    if ( v13 == *(_QWORD *)(a1 + 24) + 32LL * *(unsigned int *)(a1 + 12) - 32 )
    {
      v12 = 0;
      goto LABEL_18;
    }
    v10 = *(_QWORD *)(v13 + 48);
    *a2 = v10;
    a3 = 0;
  }
  if ( !v10 )
  {
    v12 = 0;
    goto LABEL_18;
  }
  if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 40), a3, a4, Lbn, SectorCount) )
  {
    if ( !FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v10 + 40), a4, Lbn) )
      *a4 = -1LL;
    *a4 += **(_QWORD **)(v10 + 32) + 1LL;
    if ( *a4 <= *(_QWORD *)(*(_QWORD *)(v10 + 32) + 8LL) && a3 <= FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v10 + 40)) )
    {
      *Lbn = -1LL;
      *SectorCount = *(_QWORD *)(*(_QWORD *)(v10 + 32) + 8LL) - *a4 + 1;
      v12 = 1;
      goto LABEL_18;
    }
LABEL_15:
    v12 = 0;
    goto LABEL_18;
  }
  *a4 += **(_QWORD **)(v10 + 32);
  v12 = 1;
LABEL_18:
  ExReleaseAutoExpandPushLockShared(v11, 0LL);
  return v12;
}
