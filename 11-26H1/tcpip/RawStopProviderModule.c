/*
 * XREFs of RawStopProviderModule @ 0x14016E5B0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1401C42FC (InetStopTlProviderTransport.c)
 */

__int64 RawStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(RawInetTransport);
  RawStartedModules &= ~0x10uLL;
  return result;
}
