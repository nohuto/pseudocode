/*
 * XREFs of ??$FindDescendentElement@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1802CB924
 * Callers:
 *     ?AddControls@CTileView@@UEAAJPEAX@Z @ 0x1802CD620 (-AddControls@CTileView@@UEAAJPEAX@Z.c)
 *     ?_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z @ 0x18041AC80 (-_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?SetControl@CBasketActionBar@@UEAAJPEAUIUnknown@@H@Z @ 0x180433370 (-SetControl@CBasketActionBar@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?InitializeComponents@UIUNCAutoCompleteList@@QEAAJXZ @ 0x18043D8A8 (-InitializeComponents@UIUNCAutoCompleteList@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall FindDescendentElement<DirectUI::TouchScrollViewer>(struct DirectUI::Element *a1)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::TouchScrollViewer::GetClassInfoPtr();
  return _FindDescendentElement(a1, ClassInfoPtr);
}
