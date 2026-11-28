/*
 * XREFs of ??_E?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAAPEAXI@Z @ 0x1803425F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAA@XZ @ 0x1803423BC (--1-$CElementWithProxy@VTouchButton@DirectUI@@@@UEAA@XZ.c)
 */

CSafeElementProxy **__fastcall CElementWithProxy<DirectUI::TouchButton>::`vector deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
