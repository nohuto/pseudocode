/*
 * XREFs of NtfsCleanupFailedTransaction @ 0x140288E2C
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsPrePostIrpInternal @ 0x140004C00 (NtfsPrePostIrpInternal.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncCachedReadRequest @ 0x140010480 (NtfsAsyncCachedReadRequest.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140016280 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsPrePostIrp @ 0x14002B430 (NtfsPrePostIrp.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1401C1BC0 (NtfsCheckpointForLogFileFullCallout.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     NtfsUpdateScbSnapshots @ 0x1401E07C0 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1401FA180 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessNewLengthQueue @ 0x1402027C0 (NtfsProcessNewLengthQueue.c)
 */

void __fastcall NtfsCleanupFailedTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  char *v4; // r14
  char *i; // rsi
  __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = (unsigned int *)(a1 + 28);
  if ( *(_DWORD *)(a1 + 28) )
  {
    *(_DWORD *)(a1 + 4) &= 0xFFFFEEDF;
    if ( *(_QWORD *)(a1 + 168) != a1 + 168 )
      NtfsDeallocateRecordsComplete(a1);
    *(_QWORD *)(a1 + 184) = 0LL;
    NtfsUpdateScbSnapshots(a1);
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  for ( i = (char *)(a1 + 232); ; i = *(char **)i )
  {
    v6 = *((_QWORD *)i + 1);
    if ( v6 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
      if ( (*((_DWORD *)i + 6) & 0x3000) != 0 )
        *(_DWORD *)(v6 + 4) &= ~0x4000u;
      *(_DWORD *)(*(_QWORD *)(v6 + 296) + 248LL) &= ~*((_DWORD *)i + 6);
      v7 = *(_QWORD *)(v6 + 296);
      if ( *(_DWORD *)(v7 + 248) )
        *(_DWORD *)(v7 + 252) |= *((_DWORD *)i + 7);
      else
        *(_DWORD *)(v7 + 252) = 0;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
      if ( i == (char *)(a1 + 232) )
      {
        *(_OWORD *)(i + 8) = 0LL;
        *(_OWORD *)(i + 24) = 0LL;
      }
      else
      {
        *(_QWORD *)v4 = *(_QWORD *)i;
        ExFreePoolWithTag(i, 0);
        i = v4;
      }
    }
    if ( !*(_QWORD *)i )
      break;
    v4 = i;
  }
  if ( *v9 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
      NtfsProcessNewLengthQueue(a1, 1, a3);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 104) + 1064LL), 1u);
    NtfsFreeRestartTableIndex(a1, *(_QWORD *)(a1 + 104) + 1064LL, *v9);
    v8 = *(_QWORD *)(a1 + 104);
    if ( !*(_WORD *)(*(_QWORD *)(v8 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(v8 + 1400), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 104) + 1064LL));
    *v9 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 104) + 10688LL));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
  }
  *(_DWORD *)(a1 + 24) = 0;
}
