/*
 * XREFs of Ipv6pPathMtuDiscoveryTimeout @ 0x14014AB80
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdatePathNotification @ 0x14009D270 (IppUpdatePathNotification.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     Ipv6pPathMtuTimeoutFired @ 0x140103390 (Ipv6pPathMtuTimeoutFired.c)
 *     IppUpdatePathMtu @ 0x14012F7E4 (IppUpdatePathMtu.c)
 */

void __fastcall Ipv6pPathMtuDiscoveryTimeout(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rsi
  char v7; // di
  __int64 v8; // rcx
  unsigned int v9; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+78h] [rbp+20h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( Ipv6pPathMtuTimeoutFired(a1, (__int64)a2, a3) )
  {
    v6 = *a2;
    v7 = 0;
    RtlAcquireScalableWriteLock(*a2 + 832, &LockHandle);
    if ( Ipv6pPathMtuTimeoutFired(a1, (__int64)a2, a3) )
    {
      v7 = 1;
      v9 = *(_DWORD *)(a3 + 92);
      v11 = *(_DWORD *)(a1 + 40);
      LOBYTE(v11) = v11 & 0xEF;
      *(_DWORD *)(a1 + 40) = v11;
      IppUpdatePathMtu(v8, v9);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 )
      IppUpdatePathNotification(v6, a1);
  }
}
