/*
 * XREFs of IPsecGetRemoteTokensFromFwdState @ 0x1C0204A9C
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C016F8A0 (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C017440C (IPSecDetermineSaMatchOutbound.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

void __fastcall IPsecGetRemoteTokensFromFwdState(__int64 a1, void *a2, _DWORD *a3)
{
  __int64 v6; // rcx
  const void *v7; // rdx
  struct _KLOCK_QUEUE_HANDLE v8; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 296) )
  {
    WfpAcquireSpinLock((KSPIN_LOCK *)(a1 + 192), &v8);
    v7 = *(const void **)(a1 + 296);
    if ( v7 )
    {
      memmove(a2, v7, 24LL * *(unsigned int *)(a1 + 292));
      *a3 = *(_DWORD *)(a1 + 292);
    }
    WfpReleaseSmallWriteLock(v6, &v8);
  }
}
