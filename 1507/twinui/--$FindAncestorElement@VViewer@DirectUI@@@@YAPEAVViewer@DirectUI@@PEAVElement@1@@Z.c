/*
 * XREFs of ??$FindAncestorElement@VViewer@DirectUI@@@@YAPEAVViewer@DirectUI@@PEAVElement@1@@Z @ 0x180138228
 * Callers:
 *     ?GetAvailableSizePixels@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x180119A80 (-GetAvailableSizePixels@CTileView@@UEAA-AUtagSIZE@@XZ.c)
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?GetViewport@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E654 (-GetViewport@CSubView@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?EnsureVisible@CGridContent@@UEAA_NHHHH@Z @ 0x1802DE200 (-EnsureVisible@CGridContent@@UEAA_NHHHH@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall FindAncestorElement<DirectUI::Viewer>(struct DirectUI::Element *this)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::Viewer::GetClassInfoPtr();
  return _FindAncestorElement(this, ClassInfoPtr);
}
