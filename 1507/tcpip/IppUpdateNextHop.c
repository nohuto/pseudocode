/*
 * XREFs of IppUpdateNextHop @ 0x1C016539C
 * Callers:
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 * Callees:
 *     IppSetNextHopInPathUnderLock @ 0x1C0051F9C (IppSetNextHopInPathUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 */

void __fastcall IppUpdateNextHop(__int64 a1, __int64 a2)
{
  int v4; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(**(_QWORD **)(a2 + 8) + 4LL);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
  RtlAcquireScalableWriteLock(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 768LL, &LockHandle);
  IppSetNextHopInPathUnderLock(a1, a2, 0LL, v4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
