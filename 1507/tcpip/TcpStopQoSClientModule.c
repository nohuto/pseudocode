/*
 * XREFs of TcpStopQoSClientModule @ 0x1C0130DB0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C018E5B8 (InetStopQoS.c)
 */

__int64 TcpStopQoSClientModule()
{
  InetStopQoS(&TcpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFF00000);
}
