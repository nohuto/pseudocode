/*
 * XREFs of ??_EUIUNCAutoCompleteList@@UEAAPEAXI@Z @ 0x18043D600
 * Callers:
 *     <none>
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
UIUNCAutoCompleteList *__fastcall UIUNCAutoCompleteList::`vector deleting destructor'(
        UIUNCAutoCompleteList *this,
        char a2)
{
  _QWORD *v4; // rcx

  v4 = (_QWORD *)((char *)this + 232);
  *v4 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign((__int64)v4);
  *((_QWORD *)this + 25) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 200);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
