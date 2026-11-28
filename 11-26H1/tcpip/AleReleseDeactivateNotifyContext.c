/*
 * XREFs of AleReleseDeactivateNotifyContext @ 0x1401199E0
 * Callers:
 *     AleNotifyEndpointDeactivateComplete @ 0x1401199B0 (AleNotifyEndpointDeactivateComplete.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpAleDisableWaitRef @ 0x1400A8C40 (WfpAleDisableWaitRef.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     InetInspectDereferenceEndpoint @ 0x1400BFE50 (InetInspectDereferenceEndpoint.c)
 */

unsigned __int64 __fastcall AleReleseDeactivateNotifyContext(__int64 a1)
{
  unsigned __int64 result; // rax
  KSPIN_LOCK *v3; // rbx
  struct _KLOCK_QUEUE_HANDLE v4; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = (void *)a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v3 = *(KSPIN_LOCK **)(a1 + 8);
    memset(&v4, 0, sizeof(v4));
    AleAcquireEndpointLockEx(v3, &v4, (__int64)"AleReleseDeactivateNotifyContext");
    WfpAleDisableWaitRef((__int64)(v3 + 16));
    AleReleaseEndpointLock((__int64)v3, &v4);
    InetInspectDereferenceEndpoint(*(volatile signed __int32 **)(a1 + 16), *(_DWORD *)(a1 + 24));
    return WfpPoolFree(&v5);
  }
  return result;
}
