/*
 * XREFs of NtfsCreateFileLock @ 0x1C0102D64
 * Callers:
 *     NtfsFastUnlockSingle @ 0x1C009E750 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1C009E9B0 (NtfsFastLock.c)
 *     NtfsCommonLockControl @ 0x1C018EB00 (NtfsCommonLockControl.c)
 *     NtfsFastUnlockAll @ 0x1C018EF00 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C018F170 (NtfsFastUnlockAllByKey.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsCreateFileLock(__int64 a1, char a2)
{
  char v4; // di
  FILE_LOCK *FileLock; // rsi

  v4 = 1;
  FileLock = FsRtlAllocateFileLock(0LL, 0LL);
  if ( FileLock )
  {
    FsRtlAcquireHeaderMutex(a1 + 104);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 144), 1u);
    if ( !*(_QWORD *)(a1 + 544) )
    {
      *(_QWORD *)(a1 + 544) = FileLock;
      FileLock = 0LL;
    }
    _InterlockedAdd((volatile signed __int32 *)(a1 + 144), 1u);
    FsRtlReleaseHeaderMutex(a1 + 104);
    if ( FileLock )
      FsRtlFreeFileLock(FileLock);
  }
  else
  {
    if ( a2 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 2237773);
      ExRaiseStatus(-1073741670);
    }
    return 0;
  }
  return v4;
}
