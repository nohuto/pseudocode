/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1400048D0 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x140004CC0 (RawBindEndpointInspectComplete.c)
 *     TcpResetSend @ 0x14000AD04 (TcpResetSend.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x140024500 (TcpCreateListenerInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpRtoTimeout @ 0x14004502C (TcpRtoTimeout.c)
 *     TcpRetransmitTimeout @ 0x140045EB4 (TcpRetransmitTimeout.c)
 *     TcpDisconnectTcbComplete @ 0x1400473E0 (TcpDisconnectTcbComplete.c)
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     UdpSendMessages @ 0x140056760 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 *     UdpCheckAndPlumbWakePattern @ 0x140061520 (UdpCheckAndPlumbWakePattern.c)
 *     UdpBindEndpointInspectComplete @ 0x1400615F0 (UdpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x140063C00 (TcpBindEndpointInspectComplete.c)
 *     TcpInspectBindEndpoint @ 0x1400643F0 (TcpInspectBindEndpoint.c)
 *     TcpCheckAndPlumbWakePattern @ 0x140064544 (TcpCheckAndPlumbWakePattern.c)
 *     TcpTlEndpointCloseEndpointCalloutRoutine @ 0x1400661A0 (TcpTlEndpointCloseEndpointCalloutRoutine.c)
 *     TcpCloseEndpoint @ 0x1400665F0 (TcpCloseEndpoint.c)
 *     RawSendMessages @ 0x140085068 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x140085514 (RawSendMessagesOnPathCreation.c)
 *     TcpResolveConnectRequestToPorts @ 0x140094A10 (TcpResolveConnectRequestToPorts.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x140094D48 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpInspectListenerRedirect @ 0x1400A2280 (TcpInspectListenerRedirect.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1400A5240 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpAbortTcbComplete @ 0x1400BDAC0 (TcpAbortTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1400BE3B0 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCloseTcb @ 0x1400C03B0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x1400C1B80 (TcpAbortTcb.c)
 *     UdpCloseEndpoint @ 0x1400F15C8 (UdpCloseEndpoint.c)
 *     TcpTraceConnectionSummary @ 0x1401099C0 (TcpTraceConnectionSummary.c)
 *     TcpNlClientLocalAddressChange @ 0x140115AD0 (TcpNlClientLocalAddressChange.c)
 *     TcpSystemAbortTcb @ 0x140115CF0 (TcpSystemAbortTcb.c)
 *     TcpKeepAliveTimeout @ 0x140116180 (TcpKeepAliveTimeout.c)
 *     UdpQueryOffloadSupport @ 0x14011FD44 (UdpQueryOffloadSupport.c)
 *     TcpDisconnectTcbInspectComplete @ 0x140124374 (TcpDisconnectTcbInspectComplete.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x14012E4F0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpRcvBufTuningOnBytesDelivered @ 0x140131BAC (TcpRcvBufTuningOnBytesDelivered.c)
 *     TcpFinishDeferredPortSelection @ 0x1401369D0 (TcpFinishDeferredPortSelection.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpConnectTimeout @ 0x140164390 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x140164560 (TcpDisconnectTimeout.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1401698D8 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1400A0360 (IN6ADDR_SETV4MAPPED.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1400A05D0 (IN6ADDR_SETSOCKADDR.c)
 */

char *__fastcall InetFormatLocalSockAddrAtDispatchLevel(__int64 a1, char a2, __int64 a3, unsigned __int16 a4)
{
  __int64 v5; // r8
  _BYTE *v6; // r10
  __int64 Value; // r8
  __int16 v8; // di
  char *v9; // r9
  __int64 v10; // rcx
  char *v11; // rbx

  if ( a3 )
  {
    v5 = *(_QWORD *)(a3 + 16);
    v6 = *(_BYTE **)v5;
    Value = *(unsigned int *)(v5 + 8);
  }
  else
  {
    Value = scopeid_unspecified.Value;
    v6 = &in6addr_any;
    if ( *(_WORD *)(a1 + 24) != 23 )
      v6 = &in4addr_any;
  }
  v8 = *(_WORD *)(a1 + 24);
  v9 = (char *)InetSockAddrStorage;
  v10 = (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray)) << 7;
  v11 = (char *)InetSockAddrStorage + v10;
  if ( a2 == 1 )
    goto LABEL_7;
  if ( v8 != 23 )
  {
    *((_DWORD *)v11 + 1) = *(_DWORD *)v6;
    *(_WORD *)v11 = 2;
    *((_WORD *)v11 + 1) = a4;
    *(_QWORD *)&v9[v10 | 8] = 0LL;
    return v11;
  }
  if ( a2 )
  {
LABEL_7:
    IN6ADDR_SETV4MAPPED((__int64)InetSockAddrStorage + v10, v6, Value, a4);
    return v11;
  }
  IN6ADDR_SETSOCKADDR((char *)InetSockAddrStorage + v10, v6, Value, a4);
  return v11;
}
