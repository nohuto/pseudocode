/*
 * XREFs of ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z
 * Callers:
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z
 * Callees:
 *     ?_IsLocaleEqual@@YA_NPEBGI0@Z
 *     ?GetSystemDiacriticSensitivity@@YAHXZ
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
  {
    v2 = v3;
  }
  SystemDiacriticSensitivity = GetSystemDiacriticSensitivity();
  v5 = v2 | 4;
  if ( !SystemDiacriticSensitivity )
  {
    return v2;
  }
  return v5;
}
