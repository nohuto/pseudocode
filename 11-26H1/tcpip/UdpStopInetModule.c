/*
 * XREFs of UdpStopInetModule @ 0x14016C010
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x140156574 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1401C36CC (InetDeleteCompartmentSet.c)
 */

__int64 UdpStopInetModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(UdpWakePortPool, 0);
  InetDeleteCompartmentSet(UdpCompartmentSet);
  result = InetDereferenceTransport(&UdpInetTransport);
  UdpStartedModules &= ~1uLL;
  return result;
}
