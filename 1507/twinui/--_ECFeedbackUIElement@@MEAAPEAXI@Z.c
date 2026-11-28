/*
 * XREFs of ??_ECFeedbackUIElement@@MEAAPEAXI@Z @ 0x18026BA10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFeedbackUIElement@@MEAA@XZ @ 0x18026B94C (--1CFeedbackUIElement@@MEAA@XZ.c)
 */

CFeedbackUIElement *__fastcall CFeedbackUIElement::`vector deleting destructor'(CFeedbackUIElement *this, char a2)
{
  CFeedbackUIElement::~CFeedbackUIElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
