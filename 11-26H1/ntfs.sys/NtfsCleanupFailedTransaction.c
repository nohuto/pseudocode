/*
 * XREFs of NtfsCleanupFailedTransaction
 * Callers:
 *     NtfsAsyncCachedReadRequest
 *     NtfsCheckpointForLogFileFullCallout
 *     NtfsCommonClose
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsPostRequest
 *     NtfsPrePostIrp
 *     NtfsPrePostIrpInternal
 *     NtfsProcessException
 *     NtfsWriteLog
 * Callees:
 *     NtfsDeallocateRecordsComplete
 *     NtfsFreeRestartTableIndex
 *     NtfsProcessNewLengthQueue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbSnapshots
 */

void __fastcall NtfsCleanupFailedTransaction(__int64 a1, __int64 a2)
{
  char *v3; // r14
  char *i; // rsi
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int *v8; // [rsp+68h] [rbp+10h]

  v3 = 0LL;
  v8 = (unsigned int *)(a1 + 28);
  if ( *(_DWORD *)(a1 + 28) )
  {
    *(_DWORD *)(a1 + 4) &= 0xFFFFEEDF;
    if ( *(_QWORD *)(a1 + 168) != a1 + 168 )
    {
      NtfsDeallocateRecordsComplete((_QWORD *)a1);
    }
    *(_QWORD *)(a1 + 184) = 0LL;
    NtfsUpdateScbSnapshots(a1);
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  for ( i = (char *)(a1 + 232); ; i = *(char **)i )
  {
    v5 = *((_QWORD *)i + 1);
    if ( v5 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      if ( (*((_DWORD *)i + 6) & 0x3000) != 0 )
      {
        *(_DWORD *)(v5 + 4) &= ~0x4000u;
      }
      *(_DWORD *)(*(_QWORD *)(v5 + 296) + 248LL) &= ~*((_DWORD *)i + 6);
      v6 = *(_QWORD *)(v5 + 296);
      if ( *(_DWORD *)(v6 + 248) )
      {
        *(_DWORD *)(v6 + 252) |= *((_DWORD *)i + 7);
      }
      else
      {
        *(_DWORD *)(v6 + 252) = 0;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      if ( i == (char *)(a1 + 232) )
      {
        *(_OWORD *)(i + 8) = 0LL;
        *(_OWORD *)(i + 24) = 0LL;
      }
      else
      {
        *(_QWORD *)v3 = *(_QWORD *)i;
        ExFreePoolWithTag(i, 0);
        i = v3;
      }
    }
    if ( !*(_QWORD *)i )
    {
      break;
    }
    v3 = i;
  }
  if ( *v8 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      LOBYTE(a2) = 1;
      NtfsProcessNewLengthQueue(a1, a2);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 104) + 1064LL), 1u);
    NtfsFreeRestartTableIndex(a1, *(_QWORD *)(a1 + 104) + 1064LL, *v8);
    v7 = *(_QWORD *)(a1 + 104);
    if ( !*(_WORD *)(*(_QWORD *)(v7 + 1272) + 4LL) )
    {
      KeSetEvent((PRKEVENT)(v7 + 1400), 0, 0);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 104) + 1064LL));
    *v8 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 104) + 10688LL));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
  }
  *(_DWORD *)(a1 + 24) = 0;
}
