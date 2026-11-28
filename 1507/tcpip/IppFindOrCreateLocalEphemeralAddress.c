/*
 * XREFs of IppFindOrCreateLocalEphemeralAddress @ 0x1C01603CC
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C003BD30 (IpNlpReferenceLocalAddress.c)
 *     IpNlpValidateLocalAddress @ 0x1C0070310 (IpNlpValidateLocalAddress.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0160484 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddress(__int64 a1, _QWORD *a2, __int64 a3)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(*a2 + 1664LL, &LockHandle);
  LODWORD(a3) = IppFindOrCreateLocalEphemeralAddressUnderLock(a1, a2, a3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)a3;
}
