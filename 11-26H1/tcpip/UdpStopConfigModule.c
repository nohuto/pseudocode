/*
 * XREFs of UdpStopConfigModule @ 0x14016B5C0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1401C39F8 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(&UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
