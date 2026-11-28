/*
 * XREFs of PciFpbDestroyResourceDescriptor @ 0x14006FE14
 * Callers:
 *     PciFpbpRemoveBusNumbers @ 0x14006E3B0 (PciFpbpRemoveBusNumbers.c)
 *     PciFpbFdoDestroyNode @ 0x140080B68 (PciFpbFdoDestroyNode.c)
 *     PciFpbPdoDestroyNode @ 0x140081098 (PciFpbPdoDestroyNode.c)
 *     PciFpbReleaseBusNumberRange @ 0x1400816A8 (PciFpbReleaseBusNumberRange.c)
 * Callees:
 *     PciFpbDestroyMemoryRangeList @ 0x1400823EC (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbDestroyResourceDescriptor(_DWORD *a1)
{
  __int64 result; // rax

  if ( *a1 == 2 || *a1 == 3 )
    return PciFpbDestroyMemoryRangeList(a1 + 2, (unsigned int)(*a1 - 2));
  return result;
}
