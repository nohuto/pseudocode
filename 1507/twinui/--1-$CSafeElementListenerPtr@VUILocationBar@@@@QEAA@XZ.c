/*
 * XREFs of ??1?$CSafeElementListenerPtr@VUILocationBar@@@@QEAA@XZ @ 0x1804116EC
 * Callers:
 *     _CFloatingBar::CFloatingBar_::_1_::dtor$2 @ 0x180410ABF (_CFloatingBar--CFloatingBar_--_1_--dtor$2.c)
 *     _CQuickAccess::CQuickAccess_::_1_::dtor$5 @ 0x180410DBB (_CQuickAccess--CQuickAccess_--_1_--dtor$5.c)
 *     _CUNCBar::CUNCBar_::_1_::dtor$5 @ 0x18041129F (_CUNCBar--CUNCBar_--_1_--dtor$5.c)
 *     _CUNCBar::CUNCBar_::_1_::dtor$7 @ 0x1804112C5 (_CUNCBar--CUNCBar_--_1_--dtor$7.c)
 *     _CUNCBar::CUNCBar_::_1_::dtor$9 @ 0x1804112EB (_CUNCBar--CUNCBar_--_1_--dtor$9.c)
 *     _CBasketActionBar::_CBasketActionBar_::_1_::dtor$2 @ 0x180411BF0 (_CBasketActionBar--_CBasketActionBar_--_1_--dtor$2.c)
 *     _CFileUpdateActionBar::_CFileUpdateActionBar_::_1_::dtor$4 @ 0x180411EA8 (_CFileUpdateActionBar--_CFileUpdateActionBar_--_1_--dtor$4.c)
 *     _CFloatingBar::_CFloatingBar_::_1_::dtor$2 @ 0x180411FE7 (_CFloatingBar--_CFloatingBar_--_1_--dtor$2.c)
 *     _CPickerController::_CPickerController_::_1_::dtor$12 @ 0x1804126A6 (_CPickerController--_CPickerController_--_1_--dtor$12.c)
 *     _CSaveActionBar::_CSaveActionBar_::_1_::dtor$1 @ 0x180412DDC (_CSaveActionBar--_CSaveActionBar_--_1_--dtor$1.c)
 *     _CSaveActionBar::_CSaveActionBar_::_1_::dtor$3 @ 0x180412E02 (_CSaveActionBar--_CSaveActionBar_--_1_--dtor$3.c)
 *     _CSaveActionBar::_CSaveActionBar_::_1_::dtor$4 @ 0x180412E15 (_CSaveActionBar--_CSaveActionBar_--_1_--dtor$4.c)
 *     _CSaveActionBar::_CSaveActionBar_::_1_::dtor$7 @ 0x180412E4E (_CSaveActionBar--_CSaveActionBar_--_1_--dtor$7.c)
 *     _RestrictAutoCompleteBounds::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1804138D8 (_RestrictAutoCompleteBounds--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _CPickerController::CPickerController_::_1_::dtor$12 @ 0x180422F97 (_CPickerController--CPickerController_--_1_--dtor$12.c)
 *     _CUNCBar::_CUNCBar_::_1_::dtor$5 @ 0x1804304E4 (_CUNCBar--_CUNCBar_--_1_--dtor$5.c)
 *     _CUNCBar::_CUNCBar_::_1_::dtor$7 @ 0x18043050A (_CUNCBar--_CUNCBar_--_1_--dtor$7.c)
 *     _CUNCBar::_CUNCBar_::_1_::dtor$9 @ 0x180430530 (_CUNCBar--_CUNCBar_--_1_--dtor$9.c)
 *     _CQuickAccess::_CQuickAccess_::_1_::dtor$5 @ 0x180438DA8 (_CQuickAccess--_CQuickAccess_--_1_--dtor$5.c)
 *     _UIInputLimitedEditBoxHost::UIInputLimitedEditBoxHost_::_1_::dtor$1 @ 0x18043B77E (_UIInputLimitedEditBoxHost--UIInputLimitedEditBoxHost_--_1_--dtor$1.c)
 *     _UIInputLimitedEditBoxHost::_UIInputLimitedEditBoxHost_::_1_::dtor$1 @ 0x18043B82E (_UIInputLimitedEditBoxHost--_UIInputLimitedEditBoxHost_--_1_--dtor$1.c)
 *     _UIUNCAutoCompleteList::UIUNCAutoCompleteList_::_1_::dtor$1 @ 0x18043D5D1 (_UIUNCAutoCompleteList--UIUNCAutoCompleteList_--_1_--dtor$1.c)
 *     _UIUNCAutoCompleteList::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18043D67E (_UIUNCAutoCompleteList--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CNavigationBar::_CNavigationBar_::_1_::dtor$2 @ 0x180440E12 (_CNavigationBar--_CNavigationBar_--_1_--dtor$2.c)
 *     _CNavigationBar::_CNavigationBar_::_1_::dtor$9 @ 0x180440E8E (_CNavigationBar--_CNavigationBar_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementListenerPtr<UILocationBar>::~CSafeElementListenerPtr<UILocationBar>(__int64 a1)
{
  *(_QWORD *)a1 = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<UIBasketBar>::ReleaseListener(a1);
}
