/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0
 * Callers:
 *     RawDeliverDatagrams @ 0x140005790 (RawDeliverDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1400092C4 (UdpDeliverDatagrams.c)
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     Ipv6pInterfaceSetTimeout @ 0x14001BA70 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv4pInterfaceSetTimeout @ 0x14001BC50 (Ipv4pInterfaceSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 *     IppCompartmentSetTimeout @ 0x14001EDD0 (IppCompartmentSetTimeout.c)
 *     UdpReceiveControlMessages @ 0x1400252E4 (UdpReceiveControlMessages.c)
 *     IppFindSourceAtDpcHelper @ 0x14003A530 (IppFindSourceAtDpcHelper.c)
 *     TcpipEvaluateTlFilter @ 0x14003F110 (TcpipEvaluateTlFilter.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     UdpSendMessages @ 0x140056760 (UdpSendMessages.c)
 *     IppEvaluateSortInformation @ 0x14005ADF0 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400889A0 (IppGetNextSubInterfaceOnInterface.c)
 *     IpEnumerateAllNeighbors @ 0x1400897E0 (IpEnumerateAllNeighbors.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14008C660 (IppFindOrCreateNeighborUnderLock.c)
 *     Ipv6GetAllRouterInformation @ 0x14009AD90 (Ipv6GetAllRouterInformation.c)
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x14009B840 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x14009BC20 (IppCompartmentSetGetNextExpirationTick.c)
 *     IppNeighborSetGetNextExpirationTick @ 0x14009BF50 (IppNeighborSetGetNextExpirationTick.c)
 *     Ipv4pInterfaceSetGetNextExpirationTick @ 0x14009C0D0 (Ipv4pInterfaceSetGetNextExpirationTick.c)
 *     IppLinkLocalAddressConfigurationGetNextExpirationTick @ 0x14009C4A8 (IppLinkLocalAddressConfigurationGetNextExpirationTick.c)
 *     IppMulticastDiscoveryVersionGetNextExpirationTick @ 0x14009C5E0 (IppMulticastDiscoveryVersionGetNextExpirationTick.c)
 *     UdpIoControlEndpoint @ 0x14009E3C0 (UdpIoControlEndpoint.c)
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1400A2280 (TcpInspectListenerRedirect.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1400A2940 (IpNlpFilterDatagramBySessionInformation.c)
 *     IpNlpReferenceCompartment @ 0x1400A58F0 (IpNlpReferenceCompartment.c)
 *     InetInspectQueryQoSFlowHandle @ 0x1400B4AE0 (InetInspectQueryQoSFlowHandle.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1400B4D18 (IppNotifyInterfaceChangeToNlClients.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1400B58B0 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     IppInspectInjectTlSend @ 0x1400B5E20 (IppInspectInjectTlSend.c)
 *     IpEnumerateAllInterfaces @ 0x1400B6660 (IpEnumerateAllInterfaces.c)
 *     InetResolveSetSockOptSs @ 0x1400B7770 (InetResolveSetSockOptSs.c)
 *     IppInspectInjectRawSend @ 0x1400B7BD0 (IppInspectInjectRawSend.c)
 *     UdpPortPoolReferenceFunction @ 0x1400CA690 (UdpPortPoolReferenceFunction.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1400CAA40 (IpNlpFilterIndicationBySessionInformation.c)
 *     IppGetNextInterface @ 0x1400D06A0 (IppGetNextInterface.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IppForwardMulticastPackets @ 0x1400D83D4 (IppForwardMulticastPackets.c)
 *     EQoSPolicyFindExactMatch @ 0x1400DDEE4 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1400DE5B4 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1400DE6D0 (EQoSGetQoSProfileFlowHandle.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     UdpGetAllGlobalParameters @ 0x1400ED200 (UdpGetAllGlobalParameters.c)
 *     IppFindDefaultInterfaceForZone @ 0x1400FADF0 (IppFindDefaultInterfaceForZone.c)
 *     IppUpdateAddressTypeAtDpc @ 0x1400FAFD0 (IppUpdateAddressTypeAtDpc.c)
 *     TcpEnumerateListeners @ 0x14013BE40 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x140141240 (UdpEnumerateEndpoints.c)
 *     EQoSUpdateQoSProfile @ 0x140152AFC (EQoSUpdateQoSProfile.c)
 *     EQoSCompareNetPolicyPriority @ 0x14017F6A8 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x140180654 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x14018080C (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x140181DC8 (EQoSpReturnUrlPolicy.c)
 *     EQoSpCreateQoSFlow @ 0x140185278 (EQoSpCreateQoSFlow.c)
 *     IppCommitSetAllMfeParameters @ 0x1401958BC (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1401A3930 (Icmpv4HandleRouterAdvertisement.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLockAtDpcLevel(volatile signed __int32 *SpinLock)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
