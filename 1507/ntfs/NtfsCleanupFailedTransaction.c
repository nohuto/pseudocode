/*
 * XREFs of NtfsCleanupFailedTransaction @ 0x1C018F61C
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C0007234 (NtfsPrePostIrpInternal.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C0102600 (NtfsCheckpointForLogFileFullCallout.c)
 * Callees:
 *     NtfsFreeRestartTableIndex @ 0x1C001C23C (NtfsFreeRestartTableIndex.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00FDF94 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C0164290 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessNewLengthQueue @ 0x1C01A8808 (NtfsProcessNewLengthQueue.c)
 */

void __fastcall NtfsCleanupFailedTransaction(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r14
  __int64 v4; // rdx
  _QWORD *i; // rsi
  __int64 v6; // r15
  __int64 v7; // rcx
  struct _KEVENT *v8; // rcx

  v3 = 0LL;
  *(_DWORD *)(a1 + 4) &= 0xFFFFEEDF;
  if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
    NtfsDeallocateRecordsComplete(a1);
  *(_QWORD *)(a1 + 144) = 0LL;
  NtfsUpdateScbSnapshots(a1, a2);
  *(_QWORD *)(a1 + 160) = 0LL;
  for ( i = (_QWORD *)(a1 + 192); ; i = (_QWORD *)*i )
  {
    v6 = i[1];
    if ( v6 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
      if ( (i[3] & 0x3000) != 0 )
        *(_DWORD *)(v6 + 4) &= ~0x4000u;
      *(_DWORD *)(*(_QWORD *)(v6 + 264) + 248LL) &= ~*((_DWORD *)i + 6);
      v7 = *(_QWORD *)(v6 + 264);
      if ( *(_DWORD *)(v7 + 248) )
        *(_DWORD *)(v7 + 252) |= *((_DWORD *)i + 7);
      else
        *(_DWORD *)(v7 + 252) = 0;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
      if ( i[2] )
      {
        i[3] = 0LL;
        i[4] = 0LL;
      }
      else if ( i == (_QWORD *)(a1 + 192) )
      {
        memset(i + 1, 0, 0x20uLL);
      }
      else
      {
        *v3 = *i;
        ExFreePoolWithTag(i, 0);
        i = v3;
      }
    }
    if ( !*i )
      break;
    v3 = i;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
  {
    LOBYTE(v4) = 1;
    NtfsProcessNewLengthQueue(a1, v4);
  }
  if ( *(_DWORD *)(a1 + 20) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 1072LL), 1u);
    NtfsFreeRestartTableIndex(*(_QWORD *)(a1 + 64) + 1072LL, *(_DWORD *)(a1 + 20));
    v8 = *(struct _KEVENT **)(a1 + 64);
    if ( !WORD2(v8[53].Header.WaitListHead.Flink->Flink) )
      KeSetEvent(v8 + 224, 0, 0);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 1072LL));
    *(_DWORD *)(a1 + 20) = 0;
  }
  *(_DWORD *)(a1 + 16) = 0;
}
