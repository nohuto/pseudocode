/*
 * XREFs of InetFormatSockAddrAtDispatchLevel
 * Callers:
 *     RawSendMessagesOnPathCreation
 *     TcpAbortTcb
 *     TcpAbortTcbComplete
 *     TcpBeginTcbSend
 *     TcpCloseTcb
 *     TcpConnectTimeout
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDisconnectTcbComplete
 *     TcpDisconnectTcbInspectComplete
 *     TcpDisconnectTimeout
 *     TcpEnqueueTcbSend
 *     TcpInsertTcb
 *     TcpKeepAliveTimeout
 *     TcpRcvBufTuningOnBytesDelivered
 *     TcpResolveConnectRequestToPorts
 *     TcpRetransmitTimeout
 *     TcpRtoTimeout
 *     TcpShutdownTcb
 *     TcpSystemAbortTcb
 *     TcpTcbCarefulDatagram
 *     TcpTraceConnectionSummary
 *     TcpTryToStartSynOrRstValidation
 *     UdpQueryOffloadSupport
 *     UdpSendMessagesOnPath
 * Callees:
 *     IN6ADDR_SETSOCKADDR
 *     IN6ADDR_SETV4MAPPED
 */

IN_ADDR *__fastcall InetFormatSockAddrAtDispatchLevel(
        __int16 a1,
        char a2,
        int a3,
        const IN_ADDR *a4,
        SCOPE_ID scope,
        USHORT a6)
{
  int v6; // eax
  char *v7; // r8
  __int64 v8; // rax
  IN_ADDR *v9; // rbx
  IN_ADDR S_addr; // edx
  SOCKADDR_IN6_LH *v12; // rcx

  v6 = a3 + 2 * HIDWORD(KeGetPcr()[1].LockArray);
  v7 = (char *)InetSockAddrStorage;
  v8 = (__int64)v6 << 7;
  v9 = (IN_ADDR *)((char *)InetSockAddrStorage + v8);
  if ( a2 == 1 )
  {
    a1 = 23;
  }
  if ( a1 == 23 )
  {
    v12 = (SOCKADDR_IN6_LH *)((char *)InetSockAddrStorage + v8);
    if ( a2 )
    {
      IN6ADDR_SETV4MAPPED(v12, a4, scope, a6);
    }
    else
    {
      IN6ADDR_SETSOCKADDR(v12, (const IN6_ADDR *)a4, scope, a6);
    }
    return v9;
  }
  else
  {
    S_addr = (IN_ADDR)a4->S_un.S_addr;
    v9->S_un.S_un_w.s_w2 = a6;
    v9->S_un.S_un_w.s_w1 = 2;
    v9[1] = S_addr;
    *(_QWORD *)&v7[v8 | 8] = 0LL;
    return v9;
  }
}
