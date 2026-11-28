/*
 * XREFs of sub_1804E129C @ 0x1804E129C
 * Callers:
 *     sub_1804E1624 @ 0x1804E1624 (sub_1804E1624.c)
 *     sub_1804E1734 @ 0x1804E1734 (sub_1804E1734.c)
 * Callees:
 *     sub_1804E1260 @ 0x1804E1260 (sub_1804E1260.c)
 */

unsigned __int64 __fastcall sub_1804E129C(unsigned __int16 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9
  int i; // ebx

  v3 = *(unsigned __int16 *)(a2 + 2);
  v5 = (unsigned __int64)a1;
  if ( *(_WORD *)(a2 + 4) && *(_WORD *)(a2 + 2) )
  {
    v6 = *a1;
    for ( i = 0; i != 2; ++i )
    {
      if ( (v3 & 1) == 0 )
      {
        if ( !sub_1804E1260(a3, v3, v5, v6) )
          return 0LL;
        if ( !*(_WORD *)(a3 + 2 * (v3 >> 1) - 2) )
          return v3;
      }
      v3 *= 2LL;
    }
    return 0LL;
  }
  return v3;
}
