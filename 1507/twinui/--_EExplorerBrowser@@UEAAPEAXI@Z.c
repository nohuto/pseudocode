/*
 * XREFs of ??_EExplorerBrowser@@UEAAPEAXI@Z @ 0x18043AAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 *     ?_KillTimer@ExplorerBrowser@@IEAAXXZ @ 0x18043B084 (-_KillTimer@ExplorerBrowser@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
ExplorerBrowser *__fastcall ExplorerBrowser::`vector deleting destructor'(ExplorerBrowser *this, char a2)
{
  *(_QWORD *)this = &ExplorerBrowser::`vftable';
  ExplorerBrowser::_KillTimer(this);
  *((_QWORD *)this + 25) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((__int64)this + 200);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
