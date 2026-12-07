/*
 * XREFs of AleReleseDeactivateNotifyContext
 * Callers:
 *     AleNotifyEndpointDeactivateComplete
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     InetInspectDereferenceEndpoint
 *     WfpAleDisableWaitRef
 *     WfpPoolFree
 */

unsigned __int64 __fastcall AleReleseDeactivateNotifyContext(__int64 a1)
{
  unsigned __int64 result; // rax
  KSPIN_LOCK *v3; // rbx
  _KLOCK_QUEUE_HANDLE v4; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = (void *)a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v3 = *(KSPIN_LOCK **)(a1 + 8);
    memset(&v4, 0, sizeof(v4));
    AleAcquireEndpointLockEx(v3, &v4, "AleReleseDeactivateNotifyContext");
    WfpAleDisableWaitRef((unsigned __int64)(v3 + 16));
    AleReleaseEndpointLock((__int64)v3, &v4);
    InetInspectDereferenceEndpoint(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 24));
    return WfpPoolFree(&v5);
  }
  return result;
}
