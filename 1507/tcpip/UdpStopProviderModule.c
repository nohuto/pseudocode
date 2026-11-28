/*
 * XREFs of UdpStopProviderModule @ 0x1C0133680
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C018E3CC (InetStopTlProviderTransport.c)
 */

__int64 UdpStopProviderModule()
{
  InetStopTlProviderTransport(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFF0);
}
