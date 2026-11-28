/*
 * XREFs of ?FileName_MakeLegal@@YAXPEAG@Z @ 0x1804DE50C
 * Callers:
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1804DE98C (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1804DF798 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FileName_MakeLegal(WCHAR *lpsz)
{
  WCHAR *i; // rbx
  LPWSTR v3; // rcx

  for ( i = lpsz; *i; i = CharNextW(i) )
  {
    if ( !(unsigned int)PathIsValidCharW(*i, g_LFNGroups != 0 ? 484 : 260) )
      *i = 95;
  }
  if ( !g_LFNGroups )
  {
    v3 = lpsz;
    do
    {
      if ( !*v3 )
        break;
      if ( *v3 == 32 )
        *v3 = 95;
      v3 = CharNextW(v3);
    }
    while ( (char *)v3 - (char *)lpsz < 16 );
    *v3 = 0;
  }
}
