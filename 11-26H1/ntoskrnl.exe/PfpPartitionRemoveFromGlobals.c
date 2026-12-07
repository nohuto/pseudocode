/*
 * XREFs of PfpPartitionRemoveFromGlobals
 * Callers:
 *     PfDeletePartition
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall PfpPartitionRemoveFromGlobals(_QWORD *a1)
{
  KSPIN_LOCK *v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)(a1[1] + 888LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(v2, &LockHandle);
  v3 = a1[3];
  if ( *(_QWORD **)(v3 + 8) != a1 + 3 || (v4 = (_QWORD *)a1[4], (_QWORD *)*v4 != a1 + 3) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
