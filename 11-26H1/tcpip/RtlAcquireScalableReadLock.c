/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1400993E0
 * Callers:
 *     UdpReceiveDatagrams @ 0x140008390 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1400667C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140068200 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1400933A0 (UdpGetPortPoolInCurrentCompartment.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x140093430 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpResolveConnectRequestToPorts @ 0x140094A10 (TcpResolveConnectRequestToPorts.c)
 *     IppDetectGatewayReachability @ 0x140098E1C (IppDetectGatewayReachability.c)
 *     IppFindUnicastRoute @ 0x14009920C (IppFindUnicastRoute.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1400C14D0 (TcpCloseTcbWorkQueueRoutine.c)
 *     IppGetNeighborFromPath @ 0x140116C74 (IppGetNeighborFromPath.c)
 *     IppProtocolRouteRundown @ 0x14012F2FC (IppProtocolRouteRundown.c)
 *     IpGetAllCompartmentParameters @ 0x140146B00 (IpGetAllCompartmentParameters.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140158978 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     IppFillPathRod @ 0x14018B720 (IppFillPathRod.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1401C355C (InetCreateOrReferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1401C37BC (InetIsCompartmentAvailable.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, unsigned int *a2, KIRQL *a3)
{
  unsigned int LockArray_high; // eax
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *a3 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = LockArray_high & (_DWORD)SpinLock[1];
  *a2 = LockArray_high;
  v7 = v6 << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v7 + 64));
  if ( !KeTestSpinLock(SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)SpinLock + v7 + 64));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v7 + 64));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
