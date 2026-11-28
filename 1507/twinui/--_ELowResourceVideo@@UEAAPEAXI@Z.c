/*
 * XREFs of ??_ELowResourceVideo@@UEAAPEAXI@Z @ 0x1805357A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x18010B8FC (--1-$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ.c)
 */

LowResourceVideo *__fastcall LowResourceVideo::`vector deleting destructor'(LowResourceVideo *this, char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((CSafeElementProxy **)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
