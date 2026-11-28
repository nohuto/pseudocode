/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C0160428
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0160484 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressAtDpc(__int64 a1, _QWORD *a2, __int64 a3)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLockAtDpcLevel(*a2 + 1664LL, &LockHandle);
  LODWORD(a3) = IppFindOrCreateLocalEphemeralAddressUnderLock(a1, a2, a3);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return (unsigned int)a3;
}
