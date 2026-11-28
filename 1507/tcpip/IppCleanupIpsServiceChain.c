/*
 * XREFs of IppCleanupIpsServiceChain @ 0x1C007FC8C
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C007FD10 (IpFlcDeleteInterface.c)
 *     IppCreateInterface @ 0x1C0088120 (IppCreateInterface.c)
 *     IppInitializeIpsServiceChain @ 0x1C00B0DA4 (IppInitializeIpsServiceChain.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppDisableIpsServiceChain @ 0x1C00B0EA4 (IppDisableIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C0167DF4 (IppRemoveIpsClientFromServiceChain.c)
 */

void __fastcall IppCleanupIpsServiceChain(_QWORD *a1)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = (PEX_RUNDOWN_REF_CACHE_AWARE *)a1[11];
  if ( v1 )
  {
    RtlAcquireWriteLock(*(_QWORD *)(*a1 + 120LL) + 17600LL, &LockHandle);
    IppDisableIpsServiceChain(v1);
    while ( *v1 != (PEX_RUNDOWN_REF_CACHE_AWARE)v1 )
      IppRemoveIpsClientFromServiceChain(v1, 0LL);
    a1[11] = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExFreeCacheAwareRundownProtection(v1[2]);
    ExFreePoolWithTag(v1, 0x70535049u);
  }
}
