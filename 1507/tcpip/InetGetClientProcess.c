/*
 * XREFs of InetGetClientProcess @ 0x1C0072CD8
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0020FC0 (UdpTlProviderEndpoint.c)
 *     TcpTlProviderEndpoint @ 0x1C00212E0 (TcpTlProviderEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C00311D4 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C0058C44 (TcpCreateListener.c)
 *     RawCreateEndpoint @ 0x1C009CDB8 (RawCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0132584 (UdpCreateEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 InetGetClientProcess()
{
  __int64 v0; // rcx

  if ( (unsigned int)KeIsExecutingDpc() )
    return TcpipSystemProcess;
  else
    return PsGetCurrentProcess(v0);
}
