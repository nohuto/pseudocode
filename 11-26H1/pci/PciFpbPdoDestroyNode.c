/*
 * XREFs of PciFpbPdoDestroyNode @ 0x140081098
 * Callers:
 *     PciDestroyDevice @ 0x1400163D8 (PciDestroyDevice.c)
 * Callees:
 *     PciFpbDestroyResourceDescriptor @ 0x14006FE14 (PciFpbDestroyResourceDescriptor.c)
 */

__int64 __fastcall PciFpbPdoDestroyNode(unsigned int *a1)
{
  __int64 result; // rax

  result = a1[13];
  if ( (result & 1) != 0 )
  {
    a1[13] = result & 0xFFFFFFFE;
    PciFpbDestroyResourceDescriptor(a1 + 16);
    PciFpbDestroyResourceDescriptor(a1 + 30);
    return PciFpbDestroyResourceDescriptor(a1 + 44);
  }
  return result;
}
