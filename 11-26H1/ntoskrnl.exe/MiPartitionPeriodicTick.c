/*
 * XREFs of MiPartitionPeriodicTick
 * Callers:
 *     KeBalanceSetManager
 *     MiBalanceSetThread
 * Callees:
 *     KeSetEvent
 *     MiAdjustCachedStacks
 *     MiCheckTrimUnusedPageFileRegions
 *     MiEmptyDecayClusterTimers
 *     MiEmptyProcessorCommitCache
 *     MiFreeUnusedSlabPages
 *     MiLogPartitionState
 *     MiLogPeriodicTelemetry
 *     MiModifiedWriterPeriodicTick
 *     MiPeriodicZeroingNeeded
 *     MiPruneProcessLargePageCaches
 *     MiReleaseSystemCacheView
 *     MiResumeBackgroundZeroing
 *     MiScheduleZeroPageThreads
 *     MiSignalLargePageRebuild
 *     MiSignalPartitionTrimThreads
 */

__int64 __fastcall MiPartitionPeriodicTick(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rsi
  int v4; // eax
  char v5; // dl
  int v6; // eax

  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && (*(_DWORD *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 0x800LL) != 0
    && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) & 0x800LL) == *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) )
  {
    MiLogPartitionState(*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL), a1);
  }
  MiSignalPartitionTrimThreads(a1);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = v2 + 56320LL * (unsigned __int16)KeNumberNodes;
  while ( v2 < v3 )
  {
    if ( !*(_BYTE *)(v2 + 14216) )
    {
      v4 = MiPeriodicZeroingNeeded(v2);
      MiResumeBackgroundZeroing(v2, v4, 0);
    }
    v2 += 56320LL;
  }
  MiEmptyDecayClusterTimers(a1);
  MiFreeUnusedSlabPages(a1);
  MiPruneProcessLargePageCaches(a1, 1);
  MiReleaseSystemCacheView(a1, 0LL);
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 17296);
  if ( *(_QWORD *)(a1 + 23104) >= *(_QWORD *)(a1 + 17256) )
  {
    if ( !v6 )
    {
      *(_DWORD *)(a1 + 17296) = 1;
      MiEmptyProcessorCommitCache((ULONG_PTR *)a1);
      v5 = 3;
    }
  }
  else if ( v6 )
  {
    *(_DWORD *)(a1 + 17296) = 0;
  }
  MiAdjustCachedStacks((_SLIST_HEADER *)a1, v5);
  MiSignalLargePageRebuild(a1);
  MiScheduleZeroPageThreads(a1);
  MiCheckTrimUnusedPageFileRegions((__int64 *)a1);
  MiModifiedWriterPeriodicTick((_DWORD *)a1);
  if ( (++*(_DWORD *)(a1 + 2856) & 0x1F) == 0 )
  {
    KeSetEvent((PRKEVENT)(a1 + 2832), 0, 0);
  }
  KeSetEvent((PRKEVENT)(a1 + 160), 0, 0);
  return MiLogPeriodicTelemetry((ULONG_PTR *)a1);
}
