/*
 * XREFs of ??1?$CSafeElementPtr@VCAppListTileElement@@@@QEAA@XZ @ 0x18043AA80
 * Callers:
 *     _CQuickAccess::CQuickAccess_::_1_::dtor$6 @ 0x180410DCB (_CQuickAccess--CQuickAccess_--_1_--dtor$6.c)
 *     _CQuickAccess::CQuickAccess_::_1_::dtor$7 @ 0x180410DDE (_CQuickAccess--CQuickAccess_--_1_--dtor$7.c)
 *     _CQuickAccess::CQuickAccess_::_1_::dtor$8 @ 0x180410DF1 (_CQuickAccess--CQuickAccess_--_1_--dtor$8.c)
 *     _CQuickAccess::CQuickAccess_::_1_::dtor$9 @ 0x180410E04 (_CQuickAccess--CQuickAccess_--_1_--dtor$9.c)
 *     _CQuickAccess::CQuickAccess_::_1_::dtor$10 @ 0x180410E17 (_CQuickAccess--CQuickAccess_--_1_--dtor$10.c)
 *     _CQuickAccess::CQuickAccess_::_1_::dtor$11 @ 0x180410E2A (_CQuickAccess--CQuickAccess_--_1_--dtor$11.c)
 *     _CQuickAccess::CQuickAccess_::_1_::dtor$12 @ 0x180410E3D (_CQuickAccess--CQuickAccess_--_1_--dtor$12.c)
 *     _CBasketActionBar::_CBasketActionBar_::_1_::dtor$9 @ 0x180411C75 (_CBasketActionBar--_CBasketActionBar_--_1_--dtor$9.c)
 *     _CPickerController::_CPickerController_::_1_::dtor$19 @ 0x18041272B (_CPickerController--_CPickerController_--_1_--dtor$19.c)
 *     _RestrictAutoCompleteBounds::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1804138C8 (_RestrictAutoCompleteBounds--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CPickerController::CPickerController_::_1_::dtor$19 @ 0x18042301C (_CPickerController--CPickerController_--_1_--dtor$19.c)
 *     _CQuickAccess::_CQuickAccess_::_1_::dtor$6 @ 0x180438DB8 (_CQuickAccess--_CQuickAccess_--_1_--dtor$6.c)
 *     _CQuickAccess::_CQuickAccess_::_1_::dtor$7 @ 0x180438DCB (_CQuickAccess--_CQuickAccess_--_1_--dtor$7.c)
 *     _CQuickAccess::_CQuickAccess_::_1_::dtor$8 @ 0x180438DDE (_CQuickAccess--_CQuickAccess_--_1_--dtor$8.c)
 *     _CQuickAccess::_CQuickAccess_::_1_::dtor$9 @ 0x180438DF1 (_CQuickAccess--_CQuickAccess_--_1_--dtor$9.c)
 *     _CQuickAccess::_CQuickAccess_::_1_::dtor$10 @ 0x180438E04 (_CQuickAccess--_CQuickAccess_--_1_--dtor$10.c)
 *     _CQuickAccess::_CQuickAccess_::_1_::dtor$11 @ 0x180438E17 (_CQuickAccess--_CQuickAccess_--_1_--dtor$11.c)
 *     _CQuickAccess::_CQuickAccess_::_1_::dtor$12 @ 0x180438E2A (_CQuickAccess--_CQuickAccess_--_1_--dtor$12.c)
 *     _DirectUI::CreateAndInit_ExplorerBrowser_int__::_1_::dtor$3 @ 0x18043A9FD (_DirectUI--CreateAndInit_ExplorerBrowser_int__--_1_--dtor$3.c)
 *     _ExplorerBrowser::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x18043AB37 (_ExplorerBrowser--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _DirectUI::CreateAndInit_UIUNCBar_int__::_1_::dtor$2 @ 0x18043D132 (_DirectUI--CreateAndInit_UIUNCBar_int__--_1_--dtor$2.c)
 *     _CNavigationBar::_CNavigationBar_::_1_::dtor$12 @ 0x180440EC7 (_CNavigationBar--_CNavigationBar_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<CAppListTileElement>::~CSafeElementPtr<CAppListTileElement>(__int64 a1)
{
  *(_QWORD *)a1 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign(a1);
}
