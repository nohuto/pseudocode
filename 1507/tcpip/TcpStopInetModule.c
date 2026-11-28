/*
 * XREFs of TcpStopInetModule @ 0x1C011A630
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C012BAB8 (InetDereferenceTransport.c)
 *     InetDeletePortPool @ 0x1C018D79C (InetDeletePortPool.c)
 */

__int64 TcpStopInetModule()
{
  RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
  InetDeletePortPool(TcpPortPool);
  ExFreePoolWithTag(TcpWakePortRecord, 0);
  InetDereferenceTransport(&TcpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFFF);
}
