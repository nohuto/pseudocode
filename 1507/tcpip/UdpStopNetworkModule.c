/*
 * XREFs of UdpStopNetworkModule @ 0x1C0133D00
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C018E39C (InetStopNlClientTransport.c)
 */

__int64 UdpStopNetworkModule()
{
  InetStopNlClientTransport(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFF8);
}
