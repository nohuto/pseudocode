/*
 * XREFs of UdpStopNetworkModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport
 */

int UdpStopNetworkModule()
{
  int result; // eax

  result = InetStopNlClientTransport((__int64)&UdpInetTransport);
  UdpStartedModules &= ~8uLL;
  return result;
}
