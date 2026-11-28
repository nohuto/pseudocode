/*
 * XREFs of NtfsCreateFileLock @ 0x1401E192C
 * Callers:
 *     NtfsFastUnlockAllByKey @ 0x1400DFB30 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastUnlockSingle @ 0x1401E11B0 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1401E1530 (NtfsFastLock.c)
 *     NtfsCommonLockControl @ 0x1402270F8 (NtfsCommonLockControl.c)
 *     NtfsFastUnlockAll @ 0x140258D30 (NtfsFastUnlockAll.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsCreateFileLock(__int64 a1, char a2)
{
  char v4; // di
  FILE_LOCK *FileLock; // rbx

  v4 = 1;
  FileLock = FsRtlAllocateFileLock(0LL, 0LL);
  if ( FileLock )
  {
    FsRtlAcquireHeaderMutex(a1 + 120, a1 + 160);
    if ( !*(_QWORD *)(a1 + 584) )
    {
      *(_QWORD *)(a1 + 584) = FileLock;
      FileLock = 0LL;
    }
    FsRtlReleaseHeaderMutex(a1 + 120, a1 + 160);
    if ( FileLock )
      FsRtlFreeFileLock(FileLock);
  }
  else
  {
    if ( a2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x222AE5u);
      ExRaiseStatus(-1073741670);
    }
    return 0;
  }
  return v4;
}
