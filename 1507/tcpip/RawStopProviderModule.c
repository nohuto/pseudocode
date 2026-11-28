/*
 * XREFs of RawStopProviderModule @ 0x1C0134830
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C018E3CC (InetStopTlProviderTransport.c)
 */

__int64 RawStopProviderModule()
{
  InetStopTlProviderTransport(RawInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFF0);
}
