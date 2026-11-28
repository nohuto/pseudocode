/*
 * XREFs of ??1UIInputLimitedEditBoxHost@@UEAA@XZ @ 0x18043B7C0
 * Callers:
 *     ??_GUINewFolderBar@@UEAAPEAXI@Z @ 0x18043CDD0 (--_GUINewFolderBar@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall UIInputLimitedEditBoxHost::~UIInputLimitedEditBoxHost(UIInputLimitedEditBoxHost *this)
{
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 256);
  *((_QWORD *)this + 29) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 232);
  *((_QWORD *)this + 25) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 200);
  DirectUI::Element::~Element(this);
}
