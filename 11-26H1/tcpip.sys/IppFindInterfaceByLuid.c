/*
 * XREFs of IppFindInterfaceByLuid
 * Callers:
 *     IpIpsProviderAttachToInterface
 *     IpIpsProviderDetachFromInterface
 *     IppFindSubInterfaceByLuid
 *     IppGetAllBestRouteParameters
 *     IppGetNextNeighbor
 *     IppGetNextProxyNeighbor
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppProcessPhysicalInterfaceRequest
 *     Ipv4SetAllPathParameters
 *     Ipv6GetAllPotentialRouters
 *     Ipv6SetAllPathParameters
 *     Ipv6SetAllPotentialRouters
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindInterfaceByLuid(__int64 a1, _QWORD *a2)
{
  KIRQL v4; // bp
  _QWORD *i; // rax
  _QWORD *v6; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19904));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19896)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19896), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19904));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 19912); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 19912) )
    {
      v6 = 0LL;
      goto LABEL_8;
    }
    v6 = i - 20;
    if ( *a2 == *(i - 18) )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(i - 1) <= 1 )
  {
    __fastfail(0xEu);
  }
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
  KeLowerIrql(v4);
  return v6;
}
