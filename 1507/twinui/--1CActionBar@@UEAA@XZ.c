/*
 * XREFs of ??1CActionBar@@UEAA@XZ @ 0x1804119EC
 * Callers:
 *     _CBasketActionBar::_CBasketActionBar_::_1_::dtor$23 @ 0x180411D7F (_CBasketActionBar--_CBasketActionBar_--_1_--dtor$23.c)
 *     _CFileUpdateActionBar::_CFileUpdateActionBar_::_1_::dtor$6 @ 0x180411ECE (_CFileUpdateActionBar--_CFileUpdateActionBar_--_1_--dtor$6.c)
 *     _CSaveActionBar::_CSaveActionBar_::_1_::dtor$21 @ 0x180412F58 (_CSaveActionBar--_CSaveActionBar_--_1_--dtor$21.c)
 * Callees:
 *     <none>
 */

void __fastcall CActionBar::~CActionBar(CActionBar *this)
{
  *(_QWORD *)this = &CActionBar::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}
