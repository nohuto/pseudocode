/*
 * XREFs of ??_GCGlyphButton@@UEAAPEAXI@Z @ 0x18029AE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CGlyphButton *__fastcall CGlyphButton::`scalar deleting destructor'(CGlyphButton *this, char a2)
{
  *(_QWORD *)this = &CGlyphButton::`vftable';
  DirectUI::TouchButton::~TouchButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
