/*
 * XREFs of MiSkipEntirePagefileRegions
 * Callers:
 *     MiQueryVadForVaAttributes
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSkipEntirePagefileRegions(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD *v6; // rdi
  unsigned __int64 v7; // r11
  unsigned __int64 v9; // rdx
  unsigned int v11; // eax
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rcx

  v6 = *(_DWORD **)(a1 + 80);
  v7 = a2
     + ((__int64)(*(_QWORD *)(a1 + 88) - *((_QWORD *)v6 + 1)) >> 3)
     - (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32));
  if ( (*(_DWORD *)(*(_QWORD *)v6 + 56LL) & 0x1000) != 0 || v6[12] >= 0x40000000u )
  {
    v11 = v6[12];
    v12 = v7 >> (18 - (v11 < 0x40000000));
    v13 = 0x40000LL;
    if ( v11 < 0x40000000 )
    {
      v13 = 0x20000LL;
    }
    if ( (unsigned int)v12 - ((unsigned __int64)(v7 % v13 == 0) - 1) <= *(unsigned int *)(*(_QWORD *)v6 + 96LL)
      && v7 % v13 < (unsigned int)v6[22 * v12 + 11] )
    {
      LODWORD(v7) = v7 % v13;
    }
  }
  while ( !*(_QWORD *)(a5 + 8) )
  {
    v9 = (unsigned int)(*(_DWORD *)(a5 + 44) - v7);
    if ( v9 >= (a4 - a3) >> 3 )
    {
      return a4;
    }
    a5 = *(_QWORD *)(a5 + 16);
    if ( !a5 )
    {
      return a4;
    }
    a3 += 8 * v9;
    LODWORD(v7) = 0;
  }
  return a3;
}
