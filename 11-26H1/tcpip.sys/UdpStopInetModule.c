/*
 * XREFs of UdpStopInetModule
 * Callers:
 *     <none>
 * Callees:
 *     InetDeleteCompartmentSet
 *     InetDereferenceTransport
 */

int UdpStopInetModule()
{
  int result; // eax

  ExFreePoolWithTag(UdpWakePortPool, 0);
  InetDeleteCompartmentSet((PRTL_DYNAMIC_HASH_TABLE *)UdpCompartmentSet);
  result = InetDereferenceTransport((volatile signed __int64 *)&UdpInetTransport);
  UdpStartedModules &= ~1uLL;
  return result;
}
