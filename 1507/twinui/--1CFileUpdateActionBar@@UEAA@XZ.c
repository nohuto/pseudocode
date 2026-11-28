/*
 * XREFs of ??1CFileUpdateActionBar@@UEAA@XZ @ 0x180411DB0
 * Callers:
 *     ??_ECFileUpdateActionBar@@UEAAPEAXI@Z @ 0x1804136A0 (--_ECFileUpdateActionBar@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18010C3C8 (-ReleaseListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 *     ??1CFloatingBar@@UEAA@XZ @ 0x180411EFC (--1CFloatingBar@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall CFileUpdateActionBar::~CFileUpdateActionBar(CFileUpdateActionBar *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
  *((_QWORD *)this + 41) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 328);
  *((_QWORD *)this + 39) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 312);
  *((_QWORD *)this + 37) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 296);
  *((_QWORD *)this + 33) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((__int64)this + 264);
  *((_DWORD *)this + 65) = -1073741823;
  CFloatingBar::~CFloatingBar((CFileUpdateActionBar *)((char *)this + 16));
  *(_QWORD *)this = &CActionBar::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}
