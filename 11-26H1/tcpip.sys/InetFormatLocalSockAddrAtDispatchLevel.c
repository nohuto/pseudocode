/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel
 * Callers:
 *     RawBindEndpointInspectComplete
 *     RawBindEndpointRequestInspectComplete
 *     RawSendMessages
 *     RawSendMessagesOnPathCreation
 *     TcpAbortTcb
 *     TcpAbortTcbComplete
 *     TcpAcquireAndInspectWildcardPort
 *     TcpBeginTcbSend
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCheckAndPlumbWakePattern
 *     TcpCloseEndpoint
 *     TcpCloseTcb
 *     TcpConnectTimeout
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateListenerInspectComplete
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpDisconnectTcbComplete
 *     TcpDisconnectTcbInspectComplete
 *     TcpDisconnectTimeout
 *     TcpEnqueueTcbSend
 *     TcpFinishDeferredPortSelection
 *     TcpInsertTcb
 *     TcpInspectBindEndpoint
 *     TcpInspectListenerRedirect
 *     TcpKeepAliveTimeout
 *     TcpNlClientLocalAddressChange
 *     TcpRcvBufTuningOnBytesDelivered
 *     TcpResetSend
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpResolveConnectRequestToPorts
 *     TcpRetransmitTimeout
 *     TcpRtoTimeout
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
 *     UdpQueryOffloadSupport
 *     UdpSendMessages
 *     UdpSendMessagesOnPath
 * Callees:
 *     IN6ADDR_SETSOCKADDR
 *     IN6ADDR_SETV4MAPPED
 */

IN_ADDR *__fastcall InetFormatLocalSockAddrAtDispatchLevel(__int64 a1, char a2, __int64 a3, USHORT a4)
{
  __int64 v5; // r8
  const IN_ADDR *v6; // r10
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v7; // r8d
  __int16 v8; // di
  char *v9; // r9
  __int64 v10; // rcx
  IN_ADDR *v11; // rbx

  if ( a3 )
  {
    v5 = *(_QWORD *)(a3 + 16);
    v6 = *(const IN_ADDR **)v5;
    v7 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v5 + 8);
  }
  else
  {
    v7 = scopeid_unspecified.0;
    v6 = (const IN_ADDR *)&in6addr_any;
    if ( *(_WORD *)(a1 + 24) != 23 )
    {
      v6 = &in4addr_any;
    }
  }
  v8 = *(_WORD *)(a1 + 24);
  v9 = (char *)InetSockAddrStorage;
  v10 = (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray)) << 7;
  v11 = (IN_ADDR *)((char *)InetSockAddrStorage + v10);
  if ( a2 == 1 )
  {
    goto LABEL_7;
  }
  if ( v8 != 23 )
  {
    v11[1] = *v6;
    v11->S_un.S_un_w.s_w1 = 2;
    v11->S_un.S_un_w.s_w2 = a4;
    *(_QWORD *)&v9[v10 | 8] = 0LL;
    return v11;
  }
  if ( a2 )
  {
LABEL_7:
    IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)((char *)InetSockAddrStorage + v10), v6, (SCOPE_ID)v7, a4);
    return v11;
  }
  IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)((char *)InetSockAddrStorage + v10), (const IN6_ADDR *)v6, (SCOPE_ID)v7, a4);
  return v11;
}
