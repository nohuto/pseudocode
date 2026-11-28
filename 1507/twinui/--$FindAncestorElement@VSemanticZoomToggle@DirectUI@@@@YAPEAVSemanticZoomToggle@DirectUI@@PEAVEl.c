/*
 * XREFs of ??$FindAncestorElement@VSemanticZoomToggle@DirectUI@@@@YAPEAVSemanticZoomToggle@DirectUI@@PEAVElement@1@@Z @ 0x180138250
 * Callers:
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z @ 0x18041AC80 (-_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall FindAncestorElement<DirectUI::SemanticZoomToggle>(struct DirectUI::Element *this)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::SemanticZoomToggle::GetClassInfoPtr();
  return _FindAncestorElement(this, ClassInfoPtr);
}
