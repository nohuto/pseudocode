/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C008602C
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     UdpIoControlEndpoint @ 0x1C0032884 (UdpIoControlEndpoint.c)
 *     InetSetSockAddr @ 0x1C003DD70 (InetSetSockAddr.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C003E5A4 (TcpShutdownTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpEnumerateConnections @ 0x1C007BD18 (TcpEnumerateConnections.c)
 *     IppDadComplete @ 0x1C0083ABC (IppDadComplete.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 *     FillAddressEntry @ 0x1C0085F90 (FillAddressEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     RawBeginMessageIndication @ 0x1C0092758 (RawBeginMessageIndication.c)
 *     TcpConnectionRundown @ 0x1C009F53C (TcpConnectionRundown.c)
 *     TcpRemoveTcbTuple @ 0x1C00B1A44 (TcpRemoveTcbTuple.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0118C8C (TcpEnumerateBoundEndpoints.c)
 *     TcpSelectWildcardPort @ 0x1C011FDA8 (TcpSelectWildcardPort.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0135B78 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01374A8 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C0142D74 (AleTerminateTcpConnection.c)
 *     IppTraceNeighborDiscovery @ 0x1C015F2C8 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C015F3E8 (IppTraceNeighborState.c)
 *     IppTraceWolAddress @ 0x1C01609E8 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0160AE8 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C016CD40 (IppTraceSourceAddressSelection.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C003BC8C (IN6_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, __int128 *a3, int a4, __int16 a5)
{
  int v5; // eax
  __int64 result; // rax
  __int128 v7; // xmm0

  if ( a1 == 23 )
  {
    *(_DWORD *)(a2 + 4) = 0;
    *(_WORD *)a2 = 23;
    *(_WORD *)(a2 + 2) = a5;
    v7 = *a3;
    *(_DWORD *)(a2 + 24) = a4;
    *(_OWORD *)(a2 + 8) = v7;
    return IN6_UNCANONICALIZE_SCOPE_ID((const IN6_ADDR *)(a2 + 8));
  }
  else
  {
    v5 = *(_DWORD *)a3;
    *(_WORD *)a2 = 2;
    *(_DWORD *)(a2 + 4) = v5;
    result = 0LL;
    *(_WORD *)(a2 + 2) = a5;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  return result;
}
