/*
 * XREFs of UdpStopInetModule @ 0x1C0131AC0
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C012BAB8 (InetDereferenceTransport.c)
 *     InetDeletePortPool @ 0x1C018D79C (InetDeletePortPool.c)
 */

__int64 UdpStopInetModule()
{
  InetDeletePortPool(UdpPortPool);
  ExFreePoolWithTag(UdpWakePortRecord, 0);
  InetDereferenceTransport(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFFF);
}
