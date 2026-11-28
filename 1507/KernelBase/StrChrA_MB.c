/*
 * XREFs of StrChrA_MB @ 0x180050870
 * Callers:
 *     StrChrA @ 0x180050720 (StrChrA.c)
 *     StrStrA @ 0x1800507A0 (StrStrA.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x18009AE7C (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     CharNextA @ 0x180016570 (CharNextA.c)
 *     ChrCmpA_inline @ 0x1800502C4 (ChrCmpA_inline.c)
 */

LPSTR __fastcall StrChrA_MB(CHAR *lpsz, __int16 a2, int a3)
{
  LPSTR v4; // rbx
  CHAR i; // al

  v4 = lpsz;
  if ( !a3 )
  {
    for ( i = *lpsz; i; i = *v4 )
    {
      if ( i == (_BYTE)a2 )
        return v4;
      ++v4;
    }
    return 0LL;
  }
  if ( !*lpsz )
    return 0LL;
  while ( ChrCmpA_inline(*(_WORD *)v4, a2) )
  {
    v4 = CharNextA(v4);
    if ( !*v4 )
      return 0LL;
  }
  return v4;
}
