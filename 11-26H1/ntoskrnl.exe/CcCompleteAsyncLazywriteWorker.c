/*
 * XREFs of CcCompleteAsyncLazywriteWorker
 * Callers:
 *     CcCompleteAsyncLazywriteWorkerThread
 * Callees:
 *     CcCompleteAsyncWriteBehind
 *     CcFindNextWorkQueueEntry
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcCompleteAsyncLazywriteWorker(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rcx
  _QWORD *NextWorkQueueEntry; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 64);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( *(_DWORD *)(a1 + 40) < *(_DWORD *)(v1 + 1612) )
    {
      v2 = *(_QWORD *)(a1 + 56);
      v3 = *(_QWORD *)(a1 + 72);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
      while ( *(_QWORD *)(v3 + 384) != v3 + 384 )
      {
        NextWorkQueueEntry = CcFindNextWorkQueueEntry(v4, v3, (_QWORD *)(v3 + 384));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        CcCompleteAsyncWriteBehind((PSLIST_ENTRY)NextWorkQueueEntry, *((_BYTE *)NextWorkQueueEntry + 72));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
