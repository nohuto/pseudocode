/*
 * XREFs of ??_GUIUNCBar@@UEAAPEAXI@Z @ 0x18043D150
 * Callers:
 *     <none>
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
UIUNCBar *__fastcall UIUNCBar::`scalar deleting destructor'(UIUNCBar *this, char a2)
{
  _QWORD *v4; // rcx

  v4 = (_QWORD *)((char *)this + 192);
  *v4 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((__int64)v4);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
