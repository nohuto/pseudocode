/*
 * XREFs of TcpStopProviderModule @ 0x1C0122D20
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C018E3CC (InetStopTlProviderTransport.c)
 */

__int64 TcpStopProviderModule()
{
  InetStopTlProviderTransport(&TcpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFF80);
}
