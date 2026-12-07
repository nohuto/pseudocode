/*
 * XREFs of InetGetClientProcess
 * Callers:
 *     RawCreateEndpoint
 *     TcpCreateAndConnectTcb
 *     TcpCreateListener
 *     UdpCreateEndpoint
 * Callees:
 *     <none>
 */

PVOID InetGetClientProcess()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9

  if ( KeIsExecutingDpc() )
  {
    return TcpipSystemProcess;
  }
  else
  {
    return (PVOID)PsGetCurrentProcess(v1, v0, v2, v3);
  }
}
