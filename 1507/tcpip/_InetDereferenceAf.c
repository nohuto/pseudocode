/*
 * XREFs of _InetDereferenceAf @ 0x1C005D888
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0020FC0 (UdpTlProviderEndpoint.c)
 *     TcpTlProviderEndpoint @ 0x1C00212E0 (TcpTlProviderEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0030E64 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C00311D4 (TcpCreateAndConnectTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0033E50 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0035200 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00363C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpSetConnectionObject @ 0x1C0039FEC (TcpSetConnectionObject.c)
 *     InetResolveSockAddrToAf @ 0x1C003A5A4 (InetResolveSockAddrToAf.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058860 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListener @ 0x1C0058C44 (TcpCreateListener.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C005D700 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C005D8C0 (InetCleanupSs.c)
 *     TcpGetConnectionObject @ 0x1C0069880 (TcpGetConnectionObject.c)
 *     UdpCountEndpoints @ 0x1C0076518 (UdpCountEndpoints.c)
 *     TcpTlProviderIoControl @ 0x1C0078100 (TcpTlProviderIoControl.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0079BA8 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C007A0C4 (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpUnlinkNcmContext @ 0x1C007A3F0 (TcpUnlinkNcmContext.c)
 *     TcpEnumerateConnections @ 0x1C007BD18 (TcpEnumerateConnections.c)
 *     TcpGetAllGlobalParameters @ 0x1C007D6A0 (TcpGetAllGlobalParameters.c)
 *     UdpSetDestinationEndpoint @ 0x1C00929FC (UdpSetDestinationEndpoint.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00934A4 (RawSendMessagesOnPathCreation.c)
 *     RawBindEndpointInspectComplete @ 0x1C0094680 (RawBindEndpointInspectComplete.c)
 *     RawCleanupEndpoint @ 0x1C0094878 (RawCleanupEndpoint.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00949F0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     OlmDereferenceAfInfo @ 0x1C009A45C (OlmDereferenceAfInfo.c)
 *     RawCreateEndpoint @ 0x1C009CDB8 (RawCreateEndpoint.c)
 *     InetNlNotifyAttachProvider @ 0x1C009EE70 (InetNlNotifyAttachProvider.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00B09BC (TcpCleanupTimeWaitTcb.c)
 *     TcpCountRejectedConnections @ 0x1C0118B88 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0118F10 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0119528 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0119BC0 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0119C70 (TcpSetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011C67C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpContinueCreateAndConnect @ 0x1C011D188 (TcpContinueCreateAndConnect.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C011E43C (TcpInspectFindAndReferenceTcb.c)
 *     TcpCleanupSynTcb @ 0x1C0127450 (TcpCleanupSynTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C0128FD8 (TcpMppEvaluateFootprint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0131E20 (UdpBindEndpointInspectComplete.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C013223C (UdpContinueSetDestinationEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0132584 (UdpCreateEndpoint.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0133D78 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C0134F20 (RawGetAllGlobalParameters.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C018D0EC (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C018D270 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetDereferenceAf(__int64 a1)
{
  __int64 v1; // r9
  __int64 result; // rax
  signed __int64 v3; // rdx

  v1 = *(_QWORD *)(a1 + 16);
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)v1
                                       + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
             0xFFFFFFFFFFFFFFFEuLL);
  if ( (result & 1) != 0 )
  {
    v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL);
    result = v3 - 2;
    if ( v3 == 2 )
      return InetCleanupAf(a1);
  }
  return result;
}
