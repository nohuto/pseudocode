/*
 * XREFs of FlpInsertInterface @ 0x140107E40
 * Callers:
 *     FlpOpenAdapterComplete @ 0x140106068 (FlpOpenAdapterComplete.c)
 *     FlRdmaBindAdapter @ 0x140134AE0 (FlRdmaBindAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpInsertInterface(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v4 = (_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(v5 + 8) != a1 + 24 )
    __fastfail(3u);
  *(_QWORD *)(a2 + 24) = v4;
  *(_QWORD *)(a2 + 16) = v5;
  *(_QWORD *)(v5 + 8) = a2 + 16;
  *v4 = a2 + 16;
  ++*(_DWORD *)(a1 + 16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
