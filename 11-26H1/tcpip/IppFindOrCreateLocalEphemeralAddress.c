/*
 * XREFs of IppFindOrCreateLocalEphemeralAddress @ 0x140152D40
 * Callers:
 *     UdpSendMessages @ 0x140056760 (UdpSendMessages.c)
 *     InetValidateLocalAddressAf @ 0x1400839D0 (InetValidateLocalAddressAf.c)
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     IpNlpValidateLocalAddress @ 0x1400FD3C0 (IpNlpValidateLocalAddress.c)
 * Callees:
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x14009840C (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddress(const void *a1, int *a2, PVOID **a3)
{
  __int64 v3; // rbx
  unsigned int LocalEphemeralAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = *(_QWORD *)a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 1728), &LockHandle);
  while ( *(_DWORD *)(v3 + 1736) )
    ;
  LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock(a1, a2, a3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalEphemeralAddressUnderLock;
}
