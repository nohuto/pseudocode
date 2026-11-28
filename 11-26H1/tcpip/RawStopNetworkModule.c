/*
 * XREFs of RawStopNetworkModule @ 0x14016EB60
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1401C42B8 (InetStopNlClientTransport.c)
 */

__int64 RawStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(RawInetTransport);
  RawStartedModules &= ~8uLL;
  return result;
}
