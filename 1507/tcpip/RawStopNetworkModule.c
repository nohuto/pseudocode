/*
 * XREFs of RawStopNetworkModule @ 0x1C01350C0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C018E39C (InetStopNlClientTransport.c)
 */

__int64 RawStopNetworkModule()
{
  InetStopNlClientTransport(RawInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFF8);
}
