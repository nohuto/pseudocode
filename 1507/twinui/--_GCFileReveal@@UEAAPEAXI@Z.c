/*
 * XREFs of ??_GCFileReveal@@UEAAPEAXI@Z @ 0x1803696D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x18010B8FC (--1-$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ.c)
 */

CSafeElementProxy **__fastcall CFileReveal::`scalar deleting destructor'(CSafeElementProxy **this, char a2)
{
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
