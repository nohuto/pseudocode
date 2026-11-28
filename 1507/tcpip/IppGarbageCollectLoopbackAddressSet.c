/*
 * XREFs of IppGarbageCollectLoopbackAddressSet @ 0x1C0160648
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1C007FB70 (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008AAF0 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0160978 (IppRemoveLocalEphemeralAddressUnderLock.c)
 */

void __fastcall IppGarbageCollectLoopbackAddressSet(__int64 a1)
{
  __int64 v1; // rbx
  char *v2; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v4[32]; // [rsp+38h] [rbp-30h] BYREF

  v1 = a1 + 1664;
  RtlAcquireWriteLockAtDpcLevel(a1 + 1664, &LockHandle);
  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    v2 = IppEnumerateAdaptiveTableEntry((_QWORD *)(v1 + 16), (__int64)v4);
    if ( !v2 )
      break;
    IppRemoveLocalEphemeralAddressUnderLock(v2 - 72);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
