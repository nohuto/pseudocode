/*
 * XREFs of UdpStopConfigModule @ 0x1C0133770
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C018E2E0 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  InetStopNsiProvider(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFE0);
}
