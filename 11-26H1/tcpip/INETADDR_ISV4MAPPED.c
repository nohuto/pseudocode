/*
 * XREFs of INETADDR_ISV4MAPPED @ 0x1400B5A74
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400BD6D0 (InetResolveSockAddrPairToPathAndAf.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1400FCE40 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 */

BOOLEAN __fastcall INETADDR_ISV4MAPPED(__int64 a1)
{
  if ( *(_WORD *)a1 == 23 )
    return IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a1 + 8));
  else
    return 0;
}
