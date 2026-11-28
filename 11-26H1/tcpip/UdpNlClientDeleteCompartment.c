/*
 * XREFs of UdpNlClientDeleteCompartment @ 0x14016DB40
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceCompartmentById @ 0x1401C370C (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1401C37BC (InetIsCompartmentAvailable.c)
 */

__int64 __fastcall UdpNlClientDeleteCompartment(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 8);
  result = InetIsCompartmentAvailable(UdpCompartmentSet, v1);
  if ( (_BYTE)result )
    return InetDereferenceCompartmentById(UdpCompartmentSet, v1);
  return result;
}
