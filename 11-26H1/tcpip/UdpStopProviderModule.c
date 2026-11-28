/*
 * XREFs of UdpStopProviderModule @ 0x14016D4A0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1401C42FC (InetStopTlProviderTransport.c)
 */

__int64 UdpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(&UdpInetTransport);
  UdpStartedModules &= ~0x10uLL;
  return result;
}
