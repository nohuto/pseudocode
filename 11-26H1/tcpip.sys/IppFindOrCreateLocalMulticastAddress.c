/*
 * XREFs of IppFindOrCreateLocalMulticastAddress
 * Callers:
 *     IpSetAllLocalMulticastAddressParameters
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddress(
        char *Buf2,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 **a4)
{
  unsigned int LocalMulticastAddressUnderLock; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 376), &LockHandle);
  while ( *(_DWORD *)(a2 + 384) )
  {
    ;
  }
  LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock(Buf2, a2, a3, a4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalMulticastAddressUnderLock;
}
