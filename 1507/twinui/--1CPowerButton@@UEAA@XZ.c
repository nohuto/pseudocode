/*
 * XREFs of ??1CPowerButton@@UEAA@XZ @ 0x18029D9FC
 * Callers:
 *     ??_ECPowerButton@@UEAAPEAXI@Z @ 0x18029DA40 (--_ECPowerButton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CloseFlyout@CPowerButton@@AEAAXXZ @ 0x18029DCE4 (-_CloseFlyout@CPowerButton@@AEAAXXZ.c)
 */

void __fastcall CPowerButton::~CPowerButton(CPowerButton *this)
{
  *(_QWORD *)this = &CPowerButton::`vftable';
  CPowerButton::_CloseFlyout(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
  *(_QWORD *)this = &CGlyphButton::`vftable';
  DirectUI::TouchButton::~TouchButton(this);
}
