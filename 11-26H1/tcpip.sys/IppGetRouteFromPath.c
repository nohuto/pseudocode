/*
 * XREFs of IppGetRouteFromPath
 * Callers:
 *     IppDetermineLinkLocalScopeId
 *     IppEvaluateSortInformation
 *     IppGetAllBestRouteParameters
 *     IppRedirectPath
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetRouteFromPath(_QWORD *a1)
{
  __int64 v2; // rdi
  KIRQL v3; // r15
  unsigned int LockArray_high; // ebp
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v2 = **(_QWORD **)(*a1 + 8LL);
  v3 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = (volatile signed __int32 *)(v2 + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v2 + 840)) << 6) + 896);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v5);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 832)) )
  {
    _InterlockedDecrement(v5);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 832), &LockHandle);
    _InterlockedIncrement(v5);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = a1[23];
  if ( v6 && _InterlockedIncrement64((volatile signed __int64 *)(v6 + 32)) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v2
                                                  + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v2 + 840)) << 6)
                                                  + 896));
  KeLowerIrql(v3);
  return v6;
}
