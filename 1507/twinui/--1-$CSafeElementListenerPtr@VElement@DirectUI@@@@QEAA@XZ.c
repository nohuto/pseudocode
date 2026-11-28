/*
 * XREFs of ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1801BCB3C
 * Callers:
 *     _CFloatingBar::CFloatingBar_::_1_::dtor$1 @ 0x180410AAF (_CFloatingBar--CFloatingBar_--_1_--dtor$1.c)
 *     _CFloatingBar::CFloatingBar_::_1_::dtor$6 @ 0x180410B02 (_CFloatingBar--CFloatingBar_--_1_--dtor$6.c)
 *     _CUNCBar::CUNCBar_::_1_::dtor$10 @ 0x1804112FE (_CUNCBar--CUNCBar_--_1_--dtor$10.c)
 *     _CUNCBar::CUNCBar_::_1_::dtor$11 @ 0x180411311 (_CUNCBar--CUNCBar_--_1_--dtor$11.c)
 *     _CBasketActionBar::_CBasketActionBar_::_1_::dtor$5 @ 0x180411C29 (_CBasketActionBar--_CBasketActionBar_--_1_--dtor$5.c)
 *     _CBasketActionBar::_CBasketActionBar_::_1_::dtor$7 @ 0x180411C4F (_CBasketActionBar--_CBasketActionBar_--_1_--dtor$7.c)
 *     _CFileUpdateActionBar::_CFileUpdateActionBar_::_1_::dtor$1 @ 0x180411E6F (_CFileUpdateActionBar--_CFileUpdateActionBar_--_1_--dtor$1.c)
 *     _CFloatingBar::_CFloatingBar_::_1_::dtor$1 @ 0x180411FD7 (_CFloatingBar--_CFloatingBar_--_1_--dtor$1.c)
 *     _CFloatingBar::_CFloatingBar_::_1_::dtor$6 @ 0x18041202A (_CFloatingBar--_CFloatingBar_--_1_--dtor$6.c)
 *     _CSaveActionBar::_CSaveActionBar_::_1_::dtor$5 @ 0x180412E28 (_CSaveActionBar--_CSaveActionBar_--_1_--dtor$5.c)
 *     _CSaveActionBar::_CSaveActionBar_::_1_::dtor$6 @ 0x180412E3B (_CSaveActionBar--_CSaveActionBar_--_1_--dtor$6.c)
 *     _RestrictAutoCompleteBounds::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x1804138E8 (_RestrictAutoCompleteBounds--_scalar_deleting_destructor__--_1_--dtor$3.c)
 *     _RestrictAutoCompleteBounds::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x1804138F8 (_RestrictAutoCompleteBounds--_scalar_deleting_destructor__--_1_--dtor$4.c)
 *     _CUNCBar::_CUNCBar_::_1_::dtor$10 @ 0x180430543 (_CUNCBar--_CUNCBar_--_1_--dtor$10.c)
 *     _CUNCBar::_CUNCBar_::_1_::dtor$11 @ 0x180430556 (_CUNCBar--_CUNCBar_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementListenerPtr<DirectUI::Element>::~CSafeElementListenerPtr<DirectUI::Element>(__int64 a1)
{
  *(_QWORD *)a1 = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener(a1);
}
