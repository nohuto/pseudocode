/*
 * XREFs of ?IsValidTileTemplateName@@YA_NPEBG@Z @ 0x18034AFEC
 * Callers:
 *     ?_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z @ 0x180313588 (-_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

bool __fastcall IsValidTileTemplateName(LPCWSTR lpName)
{
  const WCHAR *v2; // r8
  _BYTE v4[56]; // [rsp+20h] [rbp-38h] BYREF

  memset_0(v4, 0, 0x28uLL);
  v2 = (const WCHAR *)L"TILETEMPLATE_LOCKSCREEN";
  if ( (v4[8] & 4) == 0 )
    v2 = L"TILETEMPLATE";
  return FindResourceW((HMODULE)&_ImageBase, lpName, v2) != 0LL;
}
