/*
 * XREFs of ?_ReplacePeriodsWithUnderscores@@YAXPEAG@Z @ 0x1805350C4
 * Callers:
 *     ?GetCacheLocationForImage@@YAJPEBGPEAG_K@Z @ 0x180534D54 (-GetCacheLocationForImage@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _ReplacePeriodsWithUnderscores(unsigned __int16 *a1)
{
  unsigned __int16 *i; // rbx

  for ( i = a1; *i; ++i )
  {
    if ( !(unsigned int)PathIsValidCharW(*i, 504LL) )
      *i = 95;
  }
}
