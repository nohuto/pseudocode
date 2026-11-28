/*
 * XREFs of PciMungeHackFlags @ 0x14001BA0C
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciSetHackFlagsByClass @ 0x14001BB00 (PciSetHackFlagsByClass.c)
 */

__int64 __fastcall PciMungeHackFlags(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax

  PciSetHackFlagsByClass(a1, a2, a3, a1);
  v5 = *(_QWORD *)(v3 + 1744);
  if ( !*(_BYTE *)(v3 + 55) )
  {
    v5 |= 0x20000000uLL;
    *(_QWORD *)(v3 + 1744) = v5;
  }
  v6 = *(_QWORD *)(v3 + 144);
  v7 = v5;
  v8 = *(_QWORD *)(v6 + 176);
  if ( v8 && (*(_DWORD *)(v8 + 920) & 0x1000LL) != 0 )
  {
    v7 = v5 | 0x20000000;
    *(_QWORD *)(v4 + 1744) = v5 | 0x20000000;
  }
  result = 0xFFFFLL;
  if ( *(_WORD *)(v4 + 48) == 0xFFFF )
  {
    v7 |= 0x400000uLL;
    *(_QWORD *)(v4 + 1744) = v7;
  }
  if ( (v7 & 0x2000000000LL) != 0 )
  {
    result = *(unsigned int *)(v4 + 1712);
    v7 |= 2uLL;
    *(_QWORD *)(v4 + 1744) = v7;
    if ( (result & 0x4000000) == 0 )
    {
      v7 |= 0x40000000uLL;
      *(_QWORD *)(v4 + 1744) = v7;
    }
  }
  if ( (v7 & 0x4000) != 0 )
  {
    v7 |= 0x40uLL;
    *(_QWORD *)(v4 + 1744) = v7;
  }
  if ( (v7 & 0x40) != 0 )
  {
    v7 |= 0x10uLL;
    *(_QWORD *)(v4 + 1744) = v7;
  }
  if ( *(_BYTE *)(v4 + 52) == 1 )
  {
    result = 0x80000000LL;
    *(_QWORD *)(v4 + 1744) = v7 | 0x80000000LL;
  }
  return result;
}
