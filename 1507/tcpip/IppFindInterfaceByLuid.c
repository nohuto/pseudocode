/*
 * XREFs of IppFindInterfaceByLuid @ 0x1C0086D08
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x1C003CB1C (IppGetAllLocalAddressParameters.c)
 *     IpGetAllRouteParameters @ 0x1C0055B30 (IpGetAllRouteParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C006A880 (IpGetAllInterfaceHopParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00831B4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C00865C8 (IppProcessPhysicalInterfaceRequest.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C0086A5C (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008B100 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00ABCD0 (Ipv6SetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00ABE50 (Ipv4SetAllPathParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C01554B0 (IpSetAllWakeUpPatternParameters.c)
 *     IppGetNextSubInterface @ 0x1C0155AB4 (IppGetNextSubInterface.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0155CA8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C0156A8C (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C015E340 (IpSetAllNeighborParameters.c)
 *     IppGetNextNeighbor @ 0x1C015E840 (IppGetNextNeighbor.c)
 *     IppGetNextNeighborOnCompartment @ 0x1C015E8D4 (IppGetNextNeighborOnCompartment.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C015FC90 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C01655B0 (IpSetAllProxyNeighborParameters.c)
 *     IppGetNextProxyNeighbor @ 0x1C01659D4 (IppGetNextProxyNeighbor.c)
 *     IpIpsProviderAttachToInterface @ 0x1C0165E20 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C0166150 (IpIpsProviderDetachFromInterface.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C0179CE0 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6SetAllPotentialRouters @ 0x1C0179FC0 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindInterfaceByLuid(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  KIRQL v5; // si
  _QWORD *i; // rdx
  volatile signed __int32 *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 17944;
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 17960); i != (_QWORD *)(a1 + 17960); i = (_QWORD *)*i )
  {
    v7 = (volatile signed __int32 *)(i - 19);
    if ( *a2 == *(i - 17) )
    {
      _InterlockedIncrement(v7 + 36);
      goto LABEL_8;
    }
  }
  v7 = 0LL;
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17952));
  KeLowerIrql(v5);
  return v7;
}
