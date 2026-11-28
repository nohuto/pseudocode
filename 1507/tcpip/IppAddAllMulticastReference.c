/*
 * XREFs of IppAddAllMulticastReference @ 0x1C015556C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0049900 (IpNlpSetSessionInfo.c)
 *     IpNlpInheritSessionInfo @ 0x1C006EED0 (IpNlpInheritSessionInfo.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C01555E8 (IppAddFlAllMulticastReferenceUnderLock.c)
 */

__int64 __fastcall IppAddAllMulticastReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 424));
  if ( a2 == 1 )
  {
    RtlAcquireWriteLock(a1 + 376, &LockHandle);
    v4 = IppAddFlAllMulticastReferenceUnderLock(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v4;
}
