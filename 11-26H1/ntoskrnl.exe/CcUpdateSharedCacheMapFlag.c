/*
 * XREFs of CcUpdateSharedCacheMapFlag
 * Callers:
 *     CcApplyLowIoPriorityToThread
 *     CcBoostLowPriorityWorkerThread
 *     CcMapAndCopyFromCache
 *     CcMdlRead
 *     CcPurgeAndClearCacheSection
 *     CcUnmapVacb
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcUpdateSharedCacheMapFlag(__int64 a1, int a2, char a3)
{
  __int64 v4; // rcx
  int v7; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 536);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &LockHandle);
  v7 = *(_DWORD *)(a1 + 152);
  if ( a3 )
  {
    *(_DWORD *)(a1 + 152) = a2 | v7;
  }
  else
  {
    *(_DWORD *)(a1 + 152) = v7 & ~a2;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
