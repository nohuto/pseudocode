/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C001A5D0 (TcpEnqueueTcbSend.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpInsertTcb @ 0x1C00207D0 (TcpInsertTcb.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C002E694 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00306EC (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0030D80 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0030E64 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0033E50 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0035200 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00363C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C003E7F0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpRetransmitTcbSend @ 0x1C003F2D8 (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C003FCF0 (TcpRetransmitTimeout.c)
 *     TcpAbortTcb @ 0x1C004037C (TcpAbortTcb.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0047160 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0047D9C (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00586B0 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058860 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C0059010 (UdpTlProviderCloseEndpoint.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C0059AE0 (TcpTlEndpointCloseEndpoint.c)
 *     UdpSendMessages @ 0x1C005C290 (UdpSendMessages.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C005C980 (UdpSendMessagesOnPathCreation.c)
 *     TcpBwManageTrackedData @ 0x1C00608F0 (TcpBwManageTrackedData.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C006144C (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0061730 (TcpEndTcbRcvWndTuning.c)
 *     RawReceiveDatagrams @ 0x1C0066720 (RawReceiveDatagrams.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C0072658 (TcpBeginTcbRcvWndTuning.c)
 *     TcpDisconnectTcbComplete @ 0x1C0072A58 (TcpDisconnectTcbComplete.c)
 *     TcpNlClientLocalAddressChange @ 0x1C008CAE0 (TcpNlClientLocalAddressChange.c)
 *     RawBeginMessageIndication @ 0x1C0092758 (RawBeginMessageIndication.c)
 *     RawSendMessages @ 0x1C00930F8 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00934A4 (RawSendMessagesOnPathCreation.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C00943C0 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C0094680 (RawBindEndpointInspectComplete.c)
 *     RawCloseEndpoint @ 0x1C0094798 (RawCloseEndpoint.c)
 *     TcpCloseEndpoint @ 0x1C00A4F30 (TcpCloseEndpoint.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00B1220 (TcpTryToStartSynOrRstValidation.c)
 *     TcpAbortLoopbackTcb @ 0x1C00B14FC (TcpAbortLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00B1980 (TcpAbortTcbComplete.c)
 *     TcpCloseLoopbackTcb @ 0x1C00B2FB0 (TcpCloseLoopbackTcb.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C00B3514 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011C67C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpCloseTcb @ 0x1C011CE14 (TcpCloseTcb.c)
 *     TcpConnectTimeout @ 0x1C011D004 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C011D484 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C011DCA0 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C011E05C (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C011ED78 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C011F190 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F908 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0122920 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C01289C0 (TcpInspectBindEndpoint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0131E20 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpoint @ 0x1C01320C8 (UdpCloseEndpoint.c)
 * Callees:
 *     INET_ADDR_UNSPECIFIED @ 0x1C0094AEC (INET_ADDR_UNSPECIFIED.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 */

__int64 __fastcall InetFormatLocalSockAddrAtDispatchLevel(__int64 a1, int a2, __int64 a3, __int16 a4)
{
  __int64 v5; // r11
  __int64 v6; // r9
  int v7; // r10d
  __int64 *v8; // rax

  v5 = a1;
  if ( a3 )
  {
    v8 = *(__int64 **)(a3 + 16);
    v6 = *v8;
    v7 = *((_DWORD *)v8 + 2);
  }
  else
  {
    LODWORD(v6) = (unsigned int)INET_ADDR_UNSPECIFIED(*(_WORD *)(a1 + 24));
  }
  return InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v5 + 24), a2, 0, v6, v7, a4);
}
