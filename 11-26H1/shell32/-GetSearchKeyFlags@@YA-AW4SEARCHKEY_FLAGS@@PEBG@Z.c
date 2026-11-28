/*
 * XREFs of ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180585274
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x18052F300 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x18058500C (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 * Callees:
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x180171AB4 (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 *     ?_IsLocaleEqual@@YA_NPEBGI0@Z @ 0x1805854BC (-_IsLocaleEqual@@YA_NPEBGI0@Z.c)
 */

__int64 __fastcall GetSearchKeyFlags(const WCHAR *a1)
{
  unsigned int v2; // ebx
  int v3; // esi
  BOOL SystemDiacriticSensitivity; // eax
  unsigned int v5; // ecx

  if ( _IsLocaleEqual(aFr, 2u, a1) || _IsLocaleEqual(aOc, 2u, a1) || _IsLocaleEqual(aWo, 2u, a1) )
  {
    v2 = 1;
    v3 = 3;
  }
  else
  {
    v2 = 0;
    v3 = 2;
  }
  if ( _IsLocaleEqual(aZh_0, 2u, a1) || _IsLocaleEqual(aJaJpRadstr, 0xCu, a1) )
    v2 = v3;
  SystemDiacriticSensitivity = GetSystemDiacriticSensitivity();
  v5 = v2 | 4;
  if ( !SystemDiacriticSensitivity )
    return v2;
  return v5;
}
