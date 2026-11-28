/*
 * XREFs of ?GetMSAppDataPrefix@TileUtils@@YAPEBGPEAH@Z @ 0x180323E08
 * Callers:
 *     ?_CrackImageSrcAttribute@CAppSpaceXMLParser@@AEAAJPEBGPEAW4TILE_IMAGE_BASE_PATH@@PEAPEBG@Z @ 0x180311630 (-_CrackImageSrcAttribute@CAppSpaceXMLParser@@AEAAJPEBGPEAW4TILE_IMAGE_BASE_PATH@@PEAPEBG@Z.c)
 *     ?GetDefaultAppSpaceXml@CTileItem@@UEAAJPEAPEAUIStream@@@Z @ 0x1803319B0 (-GetDefaultAppSpaceXml@CTileItem@@UEAAJPEAPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall TileUtils::GetMSAppDataPrefix(TileUtils *this, int *a2)
{
  if ( this )
    *(_DWORD *)this = 20;
  return L"ms-appdata:///local/";
}
