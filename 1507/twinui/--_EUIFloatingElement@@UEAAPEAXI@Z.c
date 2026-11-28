/*
 * XREFs of ??_EUIFloatingElement@@UEAAPEAXI@Z @ 0x1804306E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UIFloatingElement *__fastcall UIFloatingElement::`vector deleting destructor'(UIFloatingElement *this, char a2)
{
  DirectUI::TouchHWNDElement::~TouchHWNDElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
