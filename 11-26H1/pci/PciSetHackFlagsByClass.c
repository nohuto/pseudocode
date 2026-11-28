/*
 * XREFs of PciSetHackFlagsByClass @ 0x14001BB00
 * Callers:
 *     PciMungeHackFlags @ 0x14001BA0C (PciMungeHackFlags.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSetHackFlagsByClass(__int64 a1)
{
  char v1; // dl
  char v2; // r8
  __int64 result; // rax

  v1 = *(_BYTE *)(a1 + 45);
  if ( v1 == 6 )
  {
    v2 = *(_BYTE *)(a1 + 46);
    if ( !v2 || (unsigned __int8)(v2 - 1) <= 2u )
      *(_QWORD *)(a1 + 1744) |= 0x40uLL;
    if ( v2 == (char)0x80 )
      *(_QWORD *)(a1 + 1744) |= 0x80uLL;
  }
  else if ( v1 == 1 && *(_BYTE *)(a1 + 46) == 1 )
  {
    *(_QWORD *)(a1 + 1744) |= 0x40000000uLL;
  }
  result = *(_QWORD *)(a1 + 1712) & 0x4000000LL;
  if ( (*(_QWORD *)(a1 + 1712) & 0x4000000) != 0 )
    *(_QWORD *)(a1 + 1744) |= 2uLL;
  if ( v1 == 8 && !*(_BYTE *)(a1 + 46) || v1 == 6 && *(_BYTE *)(a1 + 46) == 1 || result )
  {
    result = *(_QWORD *)(a1 + 1744);
    if ( (result & 0x4000000000LL) == 0 )
    {
      result |= 0x2000000000uLL;
      *(_QWORD *)(a1 + 1744) = result;
    }
  }
  return result;
}
