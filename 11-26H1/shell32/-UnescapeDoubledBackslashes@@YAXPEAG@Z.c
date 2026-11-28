/*
 * XREFs of ?UnescapeDoubledBackslashes@@YAXPEAG@Z @ 0x1803166B0
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180313E00 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180316FF4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall UnescapeDoubledBackslashes(WCHAR *pszPath)
{
  __int64 v2; // r8
  __int64 v3; // r9
  WCHAR *v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rcx
  const WCHAR *i; // r9
  __int64 v9; // r10
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r8
  WCHAR *v12; // rdi
  unsigned __int64 j; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55239673>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55239673>::GetImpl'::`2'::impl);
  if ( !PathIsURLW(pszPath) )
  {
    v2 = 0LL;
    v3 = 0LL;
    v4 = pszPath;
    if ( !*pszPath )
      goto LABEL_15;
    do
    {
      if ( *v4 == 92 )
      {
        v6 = 0LL;
        do
        {
          ++v6;
          v5 = 2 * v6;
        }
        while ( v4[v6] == 92 );
        if ( (v6 & 1) != 0 )
          return;
        if ( v2++ )
          v6 = v3;
        v3 = v6;
      }
      else
      {
        v5 = 2LL;
      }
      v4 = (WCHAR *)((char *)v4 + v5);
    }
    while ( *v4 );
    if ( v2 != 1 || v3 != 2 || *pszPath != 92 )
    {
LABEL_15:
      for ( i = pszPath; *i; i = (const WCHAR *)((char *)i + v9) )
      {
        if ( *i == 92 )
        {
          v10 = 0LL;
          do
          {
            ++v10;
            v9 = 2 * v10;
          }
          while ( i[v10] == 92 );
          if ( v10 >> 1 )
          {
            v11 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
            v12 = pszPath;
            pszPath = (WCHAR *)((char *)pszPath + v11);
            for ( j = v11 / 2; j; --j )
              *v12++ = 92;
          }
        }
        else
        {
          *pszPath = *i;
          v9 = 2LL;
          ++pszPath;
        }
      }
      *pszPath = 0;
    }
  }
}
