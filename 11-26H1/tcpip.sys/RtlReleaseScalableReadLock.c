/*
 * XREFs of RtlReleaseScalableReadLock
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnSubInterface
 *     InetCreateOrReferenceCompartmentById
 *     InetGetCompartmentContext
 *     InetIsCompartmentAvailable
 *     IpGetAllCompartmentParameters
 *     IppDetectGatewayReachability
 *     IppFillPathRod
 *     IppFindUnicastRoute
 *     IppGetNeighborFromPath
 *     IppProtocolRouteRundown
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCloseEndpointWorkQueueRoutine
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpGetPortPoolInCurrentCompartment
 *     TcpMatchReceive
 *     TcpResolveConnectRequestToPorts
 *     UdpBindEndpointRequestInspectComplete
 *     UdpCloseEndpointWorkQueueRoutine
 *     UdpGetPortPoolInCurrentCompartment
 *     UdpReceiveDatagrams
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseScalableReadLock(__int64 a1, unsigned int a2, KIRQL a3)
{
  _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)(*(_DWORD *)(a1 + 8) & a2) << 6) + a1 + 64));
  KeLowerIrql(a3);
}
