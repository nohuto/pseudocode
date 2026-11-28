/*
 * XREFs of AlepInitializeProxyMapping @ 0x140128BF8
 * Callers:
 *     AlepCreateRedirectRecord @ 0x1400AFF4C (AlepCreateRedirectRecord.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpHashtableCreate @ 0x140128C98 (WfpHashtableCreate.c)
 */

__int64 __fastcall AlepInitializeProxyMapping(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rax
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+20h] [rbp-28h] BYREF

  memset(&v6, 0, sizeof(v6));
  LODWORD(v2) = 0;
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v6, (__int64)"AlepInitializeProxyMapping");
  v3 = (_QWORD *)(a1 + 688);
  if ( !*(_QWORD *)(a1 + 688) )
  {
    v2 = WfpPoolAllocNonPaged(40LL, 0x6C637241u, (__int64 *)(a1 + 688));
    if ( !v2 )
    {
      v4 = WfpHashtableCreate(*v3);
      LODWORD(v2) = v4;
      if ( v4 )
      {
        WfpPoolFree((void **)(a1 + 688));
        *v3 = 0LL;
      }
    }
  }
  AleReleaseEndpointLock(a1, &v6);
  return (unsigned int)v2;
}
