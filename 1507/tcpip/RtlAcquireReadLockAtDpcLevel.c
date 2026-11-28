/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0
 * Callers:
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     UdpDeliverDatagrams @ 0x1C002A040 (UdpDeliverDatagrams.c)
 *     IppSendDirect @ 0x1C0039C04 (IppSendDirect.c)
 *     IpNlpSetSessionInfo @ 0x1C0049900 (IpNlpSetSessionInfo.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IpNlpQuerySessionInfo @ 0x1C00559E0 (IpNlpQuerySessionInfo.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C00565E0 (IppFindDefaultInterfaceForZone.c)
 *     IppFindInterfaceByIndex @ 0x1C00566B0 (IppFindInterfaceByIndex.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0056D34 (IppGetAllUnicastAddressesOnHost.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0057120 (IppFindSubInterfaceByLuid.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0057FE8 (IppProtocolGetNextExpirationTick.c)
 *     TcpPortPropertyGetAllParameters @ 0x1C00585AC (TcpPortPropertyGetAllParameters.c)
 *     IppGetNextCompartment @ 0x1C0058F50 (IppGetNextCompartment.c)
 *     IppFillNeighborParameters @ 0x1C005A684 (IppFillNeighborParameters.c)
 *     IppFindNeighbor @ 0x1C005A6FC (IppFindNeighbor.c)
 *     IppFindAddressInAddressSet @ 0x1C005AF94 (IppFindAddressInAddressSet.c)
 *     UdpSendMessages @ 0x1C005C290 (UdpSendMessages.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C0067B20 (IpNlpFilterIndicationBySessionInformation.c)
 *     TcpEnumerateConnections @ 0x1C007BD18 (TcpEnumerateConnections.c)
 *     TcpCountConnections @ 0x1C007C758 (TcpCountConnections.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0086DA4 (IppCommitSetAllInterfaceParameters.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0089C84 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppLocateAndUpdateRttSampleOnPath @ 0x1C008C4B8 (IppLocateAndUpdateRttSampleOnPath.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C008C868 (IppGetNextSubInterfaceOnInterface.c)
 *     RawCloseEndpoint @ 0x1C0094798 (RawCloseEndpoint.c)
 *     IppGetNextAddress @ 0x1C009C814 (IppGetNextAddress.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C009D7D0 (IpFlcIndicateOffloadEvent.c)
 *     UdpGetSockOptEndpoint @ 0x1C009DAB8 (UdpGetSockOptEndpoint.c)
 *     IppGetFirstInterface @ 0x1C009F314 (IppGetFirstInterface.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00AAA40 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSpCreateQoSFlow @ 0x1C00AB2C4 (EQoSpCreateQoSFlow.c)
 *     Ipv6GetAllPathParameters @ 0x1C00AC1D0 (Ipv6GetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00AC5D0 (Ipv4GetAllPathParameters.c)
 *     InetLookupPortEndpoint @ 0x1C00AD7F8 (InetLookupPortEndpoint.c)
 *     TcpUpdateIsnGenerator @ 0x1C0126068 (TcpUpdateIsnGenerator.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C014E46C (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C014E998 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C014EB54 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C015050C (EQoSpReturnUrlPolicy.c)
 *     EQoSUpdateQoSProfile @ 0x1C0152E0C (EQoSUpdateQoSProfile.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C01559E8 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C015AA14 (IppGetInterfaceList.c)
 *     IppGetNeighborReachability @ 0x1C015E7EC (IppGetNeighborReachability.c)
 *     IppForwardMulticastPackets @ 0x1C01691F4 (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0176E34 (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C018ED54 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C018EF30 (FlpSplitNetBufferListChainByIsolationId.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLockAtDpcLevel(volatile signed __int32 *SpinLock)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
