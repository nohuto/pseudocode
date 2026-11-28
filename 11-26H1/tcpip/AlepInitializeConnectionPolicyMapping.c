/*
 * XREFs of AlepInitializeConnectionPolicyMapping @ 0x14016EEAC
 * Callers:
 *     AlepCacheConnectionPolicyRecord @ 0x1401577A8 (AlepCacheConnectionPolicyRecord.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpHashtableCreate @ 0x140128C98 (WfpHashtableCreate.c)
 */

__int64 __fastcall AlepInitializeConnectionPolicyMapping(__int64 a1)
{
  unsigned int v2; // edi
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  struct _KLOCK_QUEUE_HANDLE v7; // [rsp+20h] [rbp-28h] BYREF

  memset(&v7, 0, sizeof(v7));
  v2 = 0;
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v7, (__int64)"AlepInitializeConnectionPolicyMapping");
  v3 = (_QWORD *)(a1 + 696);
  if ( !*(_QWORD *)(a1 + 696) )
  {
    v4 = WfpPoolAllocNonPaged(40LL, 0x6C707241u, (__int64 *)(a1 + 696));
    v2 = v4;
    if ( v4 || (v5 = WfpHashtableCreate(), v2 = v5, v5) )
    {
      if ( *v3 )
      {
        WfpPoolFree((void **)(a1 + 696));
        *v3 = 0LL;
      }
    }
  }
  AleReleaseEndpointLock(a1, &v7);
  return v2;
}
