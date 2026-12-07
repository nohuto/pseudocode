/*
 * XREFs of NtfsCreateFileLock
 * Callers:
 *     NtfsCommonLockControl
 *     NtfsFastLock
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFastUnlockSingle
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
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
    {
      FsRtlFreeFileLock(FileLock);
    }
  }
  else
  {
    if ( a2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x222AE5u);
      }
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    return 0;
  }
  return v4;
}
