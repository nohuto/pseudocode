/*
 * XREFs of UdpStopNetworkModule @ 0x14016DBF0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1401C42B8 (InetStopNlClientTransport.c)
 */

__int64 UdpStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(&UdpInetTransport);
  UdpStartedModules &= ~8uLL;
  return result;
}
