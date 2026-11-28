/*
 * XREFs of PciFpbResourceDescriptorMaximumIndex @ 0x140033C1C
 * Callers:
 *     PciFpbpAllocateBusNumber @ 0x1400819CC (PciFpbpAllocateBusNumber.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbResourceDescriptorMaximumIndex(_DWORD *a1)
{
  switch ( *a1 )
  {
    case 1:
      return 255LL;
    case 2:
      return 0xFFFFFFFFLL;
    case 3:
      return -1LL;
  }
  return 0LL;
}
