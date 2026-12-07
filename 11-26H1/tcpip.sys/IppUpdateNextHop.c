/*
 * XREFs of IppUpdateNextHop
 * Callers:
 *     IppRedirectPath
 * Callees:
 *     IppReferenceNeighborEx
 *     IppSetNextHopInPathUnderLock
 *     RtlAcquireScalableWriteLock
 */

void __fastcall IppUpdateNextHop(__int64 *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(**(_QWORD **)(a2 + 8) + 20LL);
  IppReferenceNeighborEx(a2, 1);
  v5 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(**(_QWORD **)(v5 + 8) + 832LL, &LockHandle);
  IppSetNextHopInPathUnderLock((__int64)a1, a2, 0LL, v4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
