/*
 * XREFs of PciFpbPdoDestroyNode
 * Callers:
 *     PciDestroyDevice
 * Callees:
 *     PciFpbDestroyResourceDescriptor
 */

_QWORD *__fastcall PciFpbPdoDestroyNode(__int64 a1)
{
  _QWORD *result; // rax

  result = (_QWORD *)*(unsigned int *)(a1 + 52);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    *(_DWORD *)(a1 + 52) = (unsigned int)result & 0xFFFFFFFE;
    PciFpbDestroyResourceDescriptor(a1 + 64);
    PciFpbDestroyResourceDescriptor(a1 + 120);
    return PciFpbDestroyResourceDescriptor(a1 + 176);
  }
  return result;
}
