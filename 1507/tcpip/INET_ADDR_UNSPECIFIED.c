/*
 * XREFs of INET_ADDR_UNSPECIFIED @ 0x1C0094AEC
 * Callers:
 *     TcpIoControlListener @ 0x1C006EDF4 (TcpIoControlListener.c)
 *     RawIoControlEndpoint @ 0x1C0094084 (RawIoControlEndpoint.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0118C8C (TcpEnumerateBoundEndpoints.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 * Callees:
 *     <none>
 */

const IN_ADDR *__fastcall INET_ADDR_UNSPECIFIED(__int16 a1)
{
  const IN_ADDR *result; // rax

  result = (const IN_ADDR *)&in6addr_any;
  if ( a1 != 23 )
    return &in4addr_any;
  return result;
}
