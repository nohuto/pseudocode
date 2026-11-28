/*
 * XREFs of IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C0155818
 * Callers:
 *     IpSetAllInterfaceUnprivilegedParameters @ 0x1C0155400 (IpSetAllInterfaceUnprivilegedParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppStartRouterDiscovery @ 0x1C00826CC (IppStartRouterDiscovery.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  _BYTE *v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_BYTE **)(a1 + 56);
  RtlAcquireWriteLock((__int64)(v1 + 376), &LockHandle);
  if ( *(_DWORD *)(a1 + 48) == 5 && (v1[393] & 8) != 0 )
    IppStartRouterDiscovery((__int64)v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceInterface(v1);
  *(_QWORD *)(a1 + 56) = 0LL;
  return 0LL;
}
