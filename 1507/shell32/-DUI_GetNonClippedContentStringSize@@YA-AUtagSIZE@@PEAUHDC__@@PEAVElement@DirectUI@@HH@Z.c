/*
 * XREFs of ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x18057A1F0
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1801280B0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x180579D64 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x18057A050 (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 */

struct tagSIZE __fastcall DUI_GetNonClippedContentStringSize(HDC a1, struct DirectUI::Element *a2)
{
  bool HasContent; // al
  struct tagSIZE ContentStringSize; // [rsp+20h] [rbp-20h]
  struct tagRECT v6; // [rsp+28h] [rbp-18h] BYREF

  ContentStringSize = DUI_GetContentStringSize(a1, a2);
  v6 = 0LL;
  HasContent = DirectUI::Element::HasContent(a2);
  DUI_GetExtentToContentMargins(a2, &v6, HasContent);
  ContentStringSize.cx += v6.right + v6.left;
  ContentStringSize.cy += v6.bottom + v6.top;
  return ContentStringSize;
}
