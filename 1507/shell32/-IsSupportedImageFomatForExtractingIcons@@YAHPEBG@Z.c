/*
 * XREFs of ?IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z @ 0x1800EFDAC
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800EDB5C (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x18043BAAC (-IsIconResourcePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSupportedImageFomatForExtractingIcons(const unsigned __int16 *a1)
{
  bool v1; // bl
  const WCHAR *ExtensionW; // rsi
  int v3; // edi
  LPCWCH *v4; // r14
  int v5; // eax

  v1 = 0;
  ExtensionW = PathFindExtensionW(a1);
  if ( ExtensionW )
  {
    v3 = 0;
    v4 = (LPCWCH *)&off_18063B6D8;
    do
    {
      if ( (unsigned __int64)v3 >= 4 )
        break;
      v5 = CompareStringOrdinal(ExtensionW, -1, *v4, -1, 1);
      v1 = v5 == 2;
      ++v3;
      ++v4;
    }
    while ( v5 != 2 );
  }
  return v1;
}
