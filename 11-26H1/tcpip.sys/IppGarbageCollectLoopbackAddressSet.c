/*
 * XREFs of IppGarbageCollectLoopbackAddressSet
 * Callers:
 *     IppUnAddressInterfaceUnderLock
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppRemoveLocalEphemeralAddressUnderLock
 *     RtlAcquireWriteLockAtDpcLevel
 */

void __fastcall IppGarbageCollectLoopbackAddressSet(__int64 a1)
{
  PVOID *v2; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v4[2]; // [rsp+38h] [rbp-30h] BYREF

  memset(v4, 0, 28);
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel(a1 + 1728, &LockHandle);
  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    v2 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 1744), (ULONG *)v4);
    if ( !v2 )
    {
      break;
    }
    IppRemoveLocalEphemeralAddressUnderLock((__int64)(v2 - 9));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
