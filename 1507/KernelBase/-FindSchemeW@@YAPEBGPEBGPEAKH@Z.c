/*
 * XREFs of ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180015ED0
 * Callers:
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180015540 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x1800158AC (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     UrlIsW @ 0x180015AA0 (UrlIsW.c)
 *     ParseURLW @ 0x180015BB0 (ParseURLW.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180062FBC (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006DFD8 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlGetLocationW @ 0x18006E9B0 (UrlGetLocationW.c)
 *     UrlFixupW @ 0x18009C070 (UrlFixupW.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall FindSchemeW(unsigned __int16 *a1, unsigned int *a2, int a3)
{
  unsigned __int16 v3; // ax
  unsigned int v4; // r9d
  const unsigned __int16 *v6; // r10
  unsigned __int16 v7; // cx
  int v8; // eax

  v3 = *a1;
  *a2 = 0;
  v4 = 0;
  v6 = a1;
  while ( v3 )
  {
    if ( v3 == 58 || a3 && v3 == 59 )
    {
      if ( v4 > 1 )
      {
        *a2 = v4;
        return a1;
      }
      return 0LL;
    }
    if ( (v3 & 0xFF80) != 0
      || (v7 = (char)v3, (unsigned __int16)((char)v3 - 32) > 0x5Fu)
      || (v8 = 1, (word_180106AF0[v7 - 32] & 5) == 0) )
    {
      v8 = 0;
    }
    if ( !v8 )
      return 0LL;
    ++v6;
    ++v4;
    v3 = *v6;
  }
  return 0LL;
}
