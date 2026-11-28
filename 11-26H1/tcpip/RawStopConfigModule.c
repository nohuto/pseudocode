/*
 * XREFs of RawStopConfigModule @ 0x14016EA50
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1401C39F8 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}
