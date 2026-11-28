/*
 * XREFs of IPsecGetRemoteTokensFromFwdState @ 0x14026FDEC
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x1400E0BC0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecInitiateTunnelKeying @ 0x1401996C8 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

void __fastcall IPsecGetRemoteTokensFromFwdState(__int64 a1, void *a2, _DWORD *a3)
{
  __int64 v6; // rcx
  const void *v7; // rdx
  struct _KLOCK_QUEUE_HANDLE v8; // [rsp+20h] [rbp-28h] BYREF

  memset(&v8, 0, sizeof(v8));
  if ( *(_QWORD *)(a1 + 296) )
  {
    WfpAcquireSpinLock((PKSPIN_LOCK)(a1 + 192), &v8);
    v7 = *(const void **)(a1 + 296);
    if ( v7 )
    {
      memmove(a2, v7, 24LL * *(unsigned int *)(a1 + 292));
      *a3 = *(_DWORD *)(a1 + 292);
    }
    WfpReleaseSmallWriteLock(v6, &v8);
  }
}
