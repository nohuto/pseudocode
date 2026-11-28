/*
 * XREFs of InetGetClientProcess @ 0x1400F18F0
 * Callers:
 *     UdpCreateEndpoint @ 0x1400F0D28 (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 *     RawCreateEndpoint @ 0x140123EB0 (RawCreateEndpoint.c)
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 * Callees:
 *     <none>
 */

PVOID InetGetClientProcess()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9

  if ( (unsigned int)KeIsExecutingDpc() )
    return TcpipSystemProcess;
  else
    return (PVOID)PsGetCurrentProcess(v1, v0, v2, v3);
}
