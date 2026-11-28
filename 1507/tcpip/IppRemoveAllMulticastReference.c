/*
 * XREFs of IppRemoveAllMulticastReference @ 0x1C0156508
 * Callers:
 *     IpNlpCleanupSessionInfo @ 0x1C003C910 (IpNlpCleanupSessionInfo.c)
 *     IpNlpSetSessionInfo @ 0x1C0049900 (IpNlpSetSessionInfo.c)
 *     IppUninitializeSessionState @ 0x1C015B148 (IppUninitializeSessionState.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x1C0156584 (IppRemoveFlAllMulticastReferenceUnderLock.c)
 */

__int64 __fastcall IppRemoveAllMulticastReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 424));
  if ( a2 == 1 )
  {
    RtlAcquireWriteLock(a1 + 376, &LockHandle);
    v4 = IppRemoveFlAllMulticastReferenceUnderLock(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v4;
}
