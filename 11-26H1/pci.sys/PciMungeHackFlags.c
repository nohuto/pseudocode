/*
 * XREFs of PciMungeHackFlags
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     PciSetHackFlagsByClass
 */

__int64 __fastcall PciMungeHackFlags(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 result; // rax

  PciSetHackFlagsByClass(a1);
  v3 = *(_QWORD *)(v1 + 1744);
  if ( !*(_BYTE *)(v1 + 55) )
  {
    v3 |= 0x20000000uLL;
    *(_QWORD *)(v1 + 1744) = v3;
  }
  v4 = *(_QWORD *)(v1 + 144);
  v5 = v3;
  v6 = *(_QWORD *)(v4 + 176);
  if ( v6 && (*(_DWORD *)(v6 + 920) & 0x1000LL) != 0 )
  {
    v5 = v3 | 0x20000000;
    *(_QWORD *)(v2 + 1744) = v3 | 0x20000000;
  }
  result = 0xFFFFLL;
  if ( *(_WORD *)(v2 + 48) == 0xFFFF )
  {
    v5 |= 0x400000uLL;
    *(_QWORD *)(v2 + 1744) = v5;
  }
  if ( (v5 & 0x2000000000LL) != 0 )
  {
    result = *(unsigned int *)(v2 + 1712);
    v5 |= 2uLL;
    *(_QWORD *)(v2 + 1744) = v5;
    if ( (result & 0x4000000) == 0 )
    {
      v5 |= 0x40000000uLL;
      *(_QWORD *)(v2 + 1744) = v5;
    }
  }
  if ( (v5 & 0x4000) != 0 )
  {
    v5 |= 0x40uLL;
    *(_QWORD *)(v2 + 1744) = v5;
  }
  if ( (v5 & 0x40) != 0 )
  {
    v5 |= 0x10uLL;
    *(_QWORD *)(v2 + 1744) = v5;
  }
  if ( *(_BYTE *)(v2 + 52) == 1 )
  {
    result = 0x80000000LL;
    *(_QWORD *)(v2 + 1744) = v5 | 0x80000000LL;
  }
  return result;
}
