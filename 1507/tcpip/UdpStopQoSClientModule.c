/*
 * XREFs of UdpStopQoSClientModule @ 0x1C0133C70
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C018E5B8 (InetStopQoS.c)
 */

__int64 UdpStopQoSClientModule()
{
  InetStopQoS(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFF80);
}
