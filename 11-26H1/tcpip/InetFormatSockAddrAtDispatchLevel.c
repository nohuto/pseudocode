/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1400A0530
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpRtoTimeout @ 0x14004502C (TcpRtoTimeout.c)
 *     TcpRetransmitTimeout @ 0x140045EB4 (TcpRetransmitTimeout.c)
 *     TcpDisconnectTcbComplete @ 0x1400473E0 (TcpDisconnectTcbComplete.c)
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 *     RawSendMessagesOnPathCreation @ 0x140085514 (RawSendMessagesOnPathCreation.c)
 *     TcpResolveConnectRequestToPorts @ 0x140094A10 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpAbortTcbComplete @ 0x1400BDAC0 (TcpAbortTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1400BE3B0 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCloseTcb @ 0x1400C03B0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x1400C1B80 (TcpAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1401099C0 (TcpTraceConnectionSummary.c)
 *     TcpSystemAbortTcb @ 0x140115CF0 (TcpSystemAbortTcb.c)
 *     TcpKeepAliveTimeout @ 0x140116180 (TcpKeepAliveTimeout.c)
 *     UdpQueryOffloadSupport @ 0x14011FD44 (UdpQueryOffloadSupport.c)
 *     TcpDisconnectTcbInspectComplete @ 0x140124374 (TcpDisconnectTcbInspectComplete.c)
 *     TcpRcvBufTuningOnBytesDelivered @ 0x140131BAC (TcpRcvBufTuningOnBytesDelivered.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpConnectTimeout @ 0x140164390 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x140164560 (TcpDisconnectTimeout.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1401698D8 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1400A0360 (IN6ADDR_SETV4MAPPED.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1400A05D0 (IN6ADDR_SETSOCKADDR.c)
 */

char *__fastcall InetFormatSockAddrAtDispatchLevel(
        __int16 a1,
        char a2,
        int a3,
        _BYTE *a4,
        unsigned int a5,
        unsigned __int16 a6)
{
  int v6; // eax
  char *v7; // r8
  __int64 v8; // rax
  char *v9; // rbx
  int v10; // edx
  char *v12; // rcx

  v6 = a3 + 2 * HIDWORD(KeGetPcr()[1].LockArray);
  v7 = (char *)InetSockAddrStorage;
  v8 = (__int64)v6 << 7;
  v9 = (char *)InetSockAddrStorage + v8;
  if ( a2 == 1 )
    a1 = 23;
  if ( a1 == 23 )
  {
    v12 = (char *)InetSockAddrStorage + v8;
    if ( a2 )
      IN6ADDR_SETV4MAPPED((__int64)v12, a4, a5, a6);
    else
      IN6ADDR_SETSOCKADDR(v12, a4, a5, a6);
    return v9;
  }
  else
  {
    v10 = *(_DWORD *)a4;
    *((_WORD *)v9 + 1) = a6;
    *(_WORD *)v9 = 2;
    *((_DWORD *)v9 + 1) = v10;
    *(_QWORD *)&v7[v8 | 8] = 0LL;
    return v9;
  }
}
