/*
 * XREFs of RawStopConfigModule @ 0x1C0135070
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C018E2E0 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  InetStopNsiProvider(RawInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFE0);
}
