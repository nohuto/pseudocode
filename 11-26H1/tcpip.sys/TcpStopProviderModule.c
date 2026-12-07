/*
 * XREFs of TcpStopProviderModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport
 */

int TcpStopProviderModule()
{
  int result; // eax

  result = InetStopTlProviderTransport((__int64)&TcpInetTransport);
  TcpStartedModules &= ~0x80uLL;
  return result;
}
