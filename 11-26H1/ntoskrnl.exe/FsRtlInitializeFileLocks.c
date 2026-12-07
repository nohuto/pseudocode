/*
 * XREFs of FsRtlInitializeFileLocks
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePagedLookasideList
 */

LIST_ENTRY *FsRtlInitializeFileLocks()
{
  LIST_ENTRY *result; // rax

  ExInitializeNPagedLookasideListInternal(
    (unsigned __int64)&FsRtlSharedLockLookasideList,
    0LL,
    0LL,
    512,
    56,
    1752386630,
    16,
    0);
  ExInitializeNPagedLookasideListInternal(
    (unsigned __int64)&FsRtlExclusiveLockLookasideList,
    0LL,
    0LL,
    512,
    72,
    2019904582,
    16,
    0);
  ExInitializeNPagedLookasideListInternal(
    (unsigned __int64)&FsRtlWaitingLockLookasideList,
    0LL,
    0LL,
    512,
    32,
    1819757638,
    16,
    0);
  ExInitializeNPagedLookasideListInternal(
    (unsigned __int64)&FsRtlLockTreeNodeLookasideList,
    0LL,
    0LL,
    512,
    56,
    1852591174,
    16,
    0);
  ExInitializeNPagedLookasideListInternal(
    (unsigned __int64)&FsRtlLockInfoLookasideList,
    0LL,
    0LL,
    512,
    64,
    1768705094,
    8,
    0);
  ExInitializePagedLookasideList(&FsRtlFileLockLookasideList, 0LL, 0LL, 0, 0x60uLL, 'lfLF', 8u);
  result = &FsRtlCreateLockInfo.Event.Header.WaitListHead;
  FsRtlCreateLockInfo.Event.Header.WaitListHead.Blink = &FsRtlCreateLockInfo.Event.Header.WaitListHead;
  FsRtlCreateLockInfo.Event.Header.WaitListHead.Flink = &FsRtlCreateLockInfo.Event.Header.WaitListHead;
  FsRtlCreateLockInfo.Count = 1;
  FsRtlCreateLockInfo.Owner = 0LL;
  FsRtlCreateLockInfo.Contention = 0;
  LOWORD(FsRtlCreateLockInfo.Event.Header.Lock) = 1;
  FsRtlCreateLockInfo.Event.Header.Size = 6;
  FsRtlCreateLockInfo.Event.Header.SignalState = 0;
  FsRtlFileLockCancelCollideLock = 0LL;
  FsRtlFileLockCancelCollideList = 0LL;
  return result;
}
