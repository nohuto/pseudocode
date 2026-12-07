/*
 * XREFs of SOCKADDR_SIZE
 * Callers:
 *     InetLogPacketDrop
 *     IppFillUnicastRouteData
 *     IppFindNextHopAtDpc
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppFragmentPackets
 *     IppGetAddressesFromRoute
 *     IppLogHwUsoFailure
 *     IppLogPacketDiscard
 *     IppLogPbrFailure
 *     IppLogRouteBlockedEvent
 *     IppLogRouteDgdStateChange
 *     IppLogRouteLookupEvent
 *     IppLogRouteSelectionEvent
 *     IppLogSourceConstraint
 *     IppLogSrcAddrLookupEvent
 *     IppLogStandbyTransitionAdjustment
 *     IppLoopbackEnqueue
 *     IppProtocolNeighborRundown
 *     IppProtocolRouteRundown
 *     IppRefreshRouteLifetimes
 *     IppTraceAddressChangeNotificationEvent
 *     IppTraceDadStateChangeEvent
 *     IppTraceDisconnectInterface
 *     IppTraceNeighborChangeNotificationEvent
 *     IppTraceNeighborDiscovery
 *     IppTraceNeighborReset
 *     IppTraceNeighborState
 *     IppTraceWolAddress
 *     IppTraceWolContext
 *     IppUpdateBestSourceAddress
 *     LogEtwIcmpDrop
 *     LogEtwIcmpMessage
 *     LruCleanupDpcRoutine
 *     RawBindEndpointInspectComplete
 *     RawBindEndpointRequestInspectComplete
 *     RawCreateAndActivateEndpoint
 *     RawCreateMessageIndication
 *     RawIoControlEndpoint
 *     RawSendMessages
 *     RawSendMessagesOnPathCreation
 *     TcpAbortTcb
 *     TcpAbortTcbComplete
 *     TcpAcquireAndInspectWildcardPort
 *     TcpBeginTcbSend
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpBindEndpointWorkQueueRoutine
 *     TcpCheckAndPlumbWakePattern
 *     TcpCloseEndpoint
 *     TcpCloseTcb
 *     TcpConnectionRundown
 *     TcpConnectTimeout
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcb
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateListener
 *     TcpCreateListenerInspectComplete
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpDisconnectTcbComplete
 *     TcpDisconnectTcbInspectComplete
 *     TcpDisconnectTimeout
 *     TcpEnqueueTcbSend
 *     TcpFinishDeferredPortSelection
 *     TcpGetSockOptTcb
 *     TcpInsertTcb
 *     TcpInspectBindEndpoint
 *     TcpInspectListenerRedirect
 *     TcpIoControlEndpoint
 *     TcpIoControlListener
 *     TcpIoControlTcb
 *     TcpKeepAliveTimeout
 *     TcpNlClientLocalAddressChange
 *     TcpRcvBufTuningOnBytesDelivered
 *     TcpRemoveTcbTuple
 *     TcpRemoveTimewaitTcbTuple
 *     TcpResetSend
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpResolveConnectRequestToPorts
 *     TcpRetransmitTimeout
 *     TcpRtoTimeout
 *     TcpSelectWildcardPort
 *     TcpShutdownTcb
 *     TcpSystemAbortTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbHeaderSend
 *     TcpTlEndpointCloseEndpointCalloutRoutine
 *     TcpTraceConnectionSummary
 *     TcpTryToStartSynOrRstValidation
 *     TcpUnbindListenerWorkQueueRoutine
 *     UdpBindEndpointInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 *     UdpCheckAndPlumbWakePattern
 *     UdpCloseEndpoint
 *     UdpIoControlEndpoint
 *     UdpQueryOffloadSupport
 *     UdpSendMessages
 *     UdpSendMessagesOnPath
 *     UdpTlProviderMessageCalloutRoutine
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepDeleteEntryFromTable
 * Callees:
 *     <none>
 */

UCHAR __stdcall SOCKADDR_SIZE(ADDRESS_FAMILY af)
{
  if ( af >= 0x23u )
  {
    return sockaddr_size[0];
  }
  else
  {
    return sockaddr_size[af];
  }
}
