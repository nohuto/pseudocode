/*
 * XREFs of ??_ECTileBrandingElement@@UEAAPEAXI@Z @ 0x180355990
 * Callers:
 *     <none>
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

CTileBrandingElement *__fastcall CTileBrandingElement::`vector deleting destructor'(
        CTileBrandingElement *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)*((_QWORD *)this + 43);
  *((_QWORD *)this + 43) = 0LL;
  operator delete(v4);
  v5 = (void *)*((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = 0LL;
  operator delete(v5);
  *((_QWORD *)this + 37) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 296);
  *((_QWORD *)this + 35) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 280);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
