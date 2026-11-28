/*
 * XREFs of ??_GCBadgeElement@@EEAAPEAXI@Z @ 0x18035D610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CBadgeElement *__fastcall CBadgeElement::`scalar deleting destructor'(CBadgeElement *this, char a2)
{
  *(_QWORD *)this = &CBadgeElement::`vftable';
  DirectUI::RichText::~RichText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
