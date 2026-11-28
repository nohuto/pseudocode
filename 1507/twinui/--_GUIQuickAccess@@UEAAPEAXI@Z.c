/*
 * XREFs of ??_GUIQuickAccess@@UEAAPEAXI@Z @ 0x18043DF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UIQuickAccess *__fastcall UIQuickAccess::`scalar deleting destructor'(UIQuickAccess *this, char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
