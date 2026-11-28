/*
 * XREFs of InetSetSockAddr @ 0x1C003DD70
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     UdpReceiveDatagrams @ 0x1C0029600 (UdpReceiveDatagrams.c)
 *     TcpIoControlTcb @ 0x1C003A90C (TcpIoControlTcb.c)
 *     InetInspectReceiveDiscard @ 0x1C0062280 (InetInspectReceiveDiscard.c)
 *     TcpIoControlListener @ 0x1C006EDF4 (TcpIoControlListener.c)
 *     RawIoControlEndpoint @ 0x1C0094084 (RawIoControlEndpoint.c)
 *     UdpReceiveControlMessages @ 0x1C00AD30C (UdpReceiveControlMessages.c)
 *     TcpLogPacketDiscard @ 0x1C00B0948 (TcpLogPacketDiscard.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpInspectConnectionOnListener @ 0x1C0122628 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C003AC00 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0117D38 (IN6ADDR_SETV4MAPPED.c)
 */

__int64 __fastcall InetSetSockAddr(__int16 a1, char a2, __int64 a3, __int128 *a4, unsigned int a5, unsigned __int16 a6)
{
  const IN6_ADDR *v7; // r9
  __int128 v8; // xmm0
  int v9; // r8d
  __int64 v10; // r10
  __int64 result; // rax

  if ( a1 != 23 )
    return INETADDR_SETSOCKADDR(a1, a3, (_DWORD)a4, a5, a6);
  if ( a2 )
    return IN6ADDR_SETV4MAPPED(a3, a4, a5, a6);
  *(_DWORD *)(a3 + 4) = 0;
  v7 = (const IN6_ADDR *)(a3 + 8);
  *(_WORD *)a3 = 23;
  *(_WORD *)(a3 + 2) = a6;
  v8 = *a4;
  *(_DWORD *)(a3 + 24) = a5;
  *(_OWORD *)(a3 + 8) = v8;
  if ( *(_BYTE *)(a3 + 8) != 0xFF )
    Ipv6UnicastAddressScope((__int128 *)(a3 + 8));
  if ( IN6_IS_ADDR_LOOPBACK(v7) || v9 == 14 )
    *(_DWORD *)(v10 + 24) = 0;
  result = *(_DWORD *)(v10 + 24) >> 28;
  if ( (_DWORD)result == v9 )
    *(_DWORD *)(v10 + 24) &= 0xFFFFFFFu;
  return result;
}
