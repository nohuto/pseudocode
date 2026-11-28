/*
 * XREFs of FlpInsertInterface @ 0x1C0098010
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C009745C (FlpOpenAdapterComplete.c)
 *     FlRdmaBindAdapter @ 0x1C00B32D0 (FlRdmaBindAdapter.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 */

void __fastcall FlpInsertInterface(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1, &LockHandle);
  v4 = (_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)(a1 + 24);
  *v4 = v5;
  v4[1] = a1 + 24;
  if ( *(_QWORD *)(v5 + 8) != a1 + 24 )
    __fastfail(3u);
  *(_QWORD *)(v5 + 8) = v4;
  *(_QWORD *)(a1 + 24) = v4;
  ++*(_DWORD *)(a1 + 16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
