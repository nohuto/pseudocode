/*
 * XREFs of ?ReadDefaultImmersiveBrowserVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A470C
 * Callers:
 *     ?_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z @ 0x18059F928 (-_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A4368 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall ReadDefaultImmersiveBrowserVisualElementsManifest(
        const unsigned __int16 *a1,
        struct IPropertyStore *a2)
{
  unsigned int v2; // ebx
  BSTR bstrString; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]

  bstrString = 0LL;
  v5 = 1;
  v2 = DIBVEManifestParser::Parse((DIBVEManifestParser *)&bstrString, a1, a2);
  SysFreeString(bstrString);
  return v2;
}
