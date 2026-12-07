/*
 * XREFs of IppFindAnySubInterfaceOnInterface
 * Callers:
 *     IppGetForwardInjectionParameters
 *     IppInjectIpsPackets
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 *     IppLbIndicatePacketsToIpsServiceChain
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFindAnySubInterfaceOnInterface(__int64 a1)
{
  KIRQL v2; // si
  __int64 v3; // rcx
  __int64 v4; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 304));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 296)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 304));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v3 = *(_QWORD *)(a1 + 352);
  if ( v3 == a1 + 352 || (v4 = v3 - 72, v3 == 72) )
  {
    v4 = 0LL;
  }
  else if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 - 8)) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  KeLowerIrql(v2);
  return v4;
}
