/*
 * XREFs of IppUpdateNextHop @ 0x1401950FC
 * Callers:
 *     IppRedirectPath @ 0x140082390 (IppRedirectPath.c)
 * Callees:
 *     IppSetNextHopInPathUnderLock @ 0x14001AC5C (IppSetNextHopInPathUnderLock.c)
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 */

void __fastcall IppUpdateNextHop(__int64 *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(**(_QWORD **)(a2 + 8) + 20LL);
  IppReferenceNeighborEx(a2, 1);
  v5 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(**(_QWORD **)(v5 + 8) + 832LL, &LockHandle);
  IppSetNextHopInPathUnderLock((__int64)a1, (_QWORD *)a2, 0LL, v4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
