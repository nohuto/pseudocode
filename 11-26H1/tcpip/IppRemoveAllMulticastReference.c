/*
 * XREFs of IppRemoveAllMulticastReference @ 0x140189E18
 * Callers:
 *     IppUninitializeSessionState @ 0x14005C3A0 (IppUninitializeSessionState.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x140189E98 (IppRemoveFlAllMulticastReferenceUnderLock.c)
 */

__int64 __fastcall IppRemoveAllMulticastReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 424));
  v7 = 0;
  if ( a2 == 1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(a1 + 376, &LockHandle);
    v7 = IppRemoveFlAllMulticastReferenceUnderLock(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v7;
}
