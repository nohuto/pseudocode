/*
 * XREFs of ??1?$CSafeElementPtr@VTouchScrollViewer@DirectUI@@@@QEAA@XZ @ 0x1801BCB60
 * Callers:
 *     _UIUNCAutoCompleteList::UIUNCAutoCompleteList_::_1_::dtor$2 @ 0x18043D5E4 (_UIUNCAutoCompleteList--UIUNCAutoCompleteList_--_1_--dtor$2.c)
 *     _UIUNCAutoCompleteList::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x18043D691 (_UIUNCAutoCompleteList--_scalar_deleting_destructor__--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<DirectUI::TouchScrollViewer>::~CSafeElementPtr<DirectUI::TouchScrollViewer>(__int64 a1)
{
  *(_QWORD *)a1 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign(a1);
}
