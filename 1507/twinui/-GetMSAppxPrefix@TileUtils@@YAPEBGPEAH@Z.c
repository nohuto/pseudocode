/*
 * XREFs of ?GetMSAppxPrefix@TileUtils@@YAPEBGPEAH@Z @ 0x18032612C
 * Callers:
 *     ?s_GetDefaultAttributeValues@CAppSpaceAttributeParser@@SAJPEAPEAUATTRIBUTEVALUE@@@Z @ 0x180315670 (-s_GetDefaultAttributeValues@CAppSpaceAttributeParser@@SAJPEAPEAUATTRIBUTEVALUE@@@Z.c)
 *     ?GetDefaultAppSpaceXml@CTileItem@@UEAAJPEAPEAUIStream@@@Z @ 0x1803319B0 (-GetDefaultAppSpaceXml@CTileItem@@UEAAJPEAPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall TileUtils::GetMSAppxPrefix(TileUtils *this, int *a2)
{
  if ( this )
    *(_DWORD *)this = 11;
  return L"ms-appx:///";
}
