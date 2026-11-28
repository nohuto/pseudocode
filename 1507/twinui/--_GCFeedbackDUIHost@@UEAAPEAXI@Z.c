/*
 * XREFs of ??_GCFeedbackDUIHost@@UEAAPEAXI@Z @ 0x18026C190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CFeedbackDUIHost *__fastcall CFeedbackDUIHost::`scalar deleting destructor'(CFeedbackDUIHost *this, char a2)
{
  *(_QWORD *)this = &CFeedbackDUIHost::`vftable';
  DirectUI::TouchHWNDElement::~TouchHWNDElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
