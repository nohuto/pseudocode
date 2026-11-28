/*
 * XREFs of ??0UIUNCAutoCompleteList@@QEAA@XZ @ 0x18043D54C
 * Callers:
 *     ??$CreateAndInit@VUIUNCAutoCompleteList@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18043D494 (--$CreateAndInit@VUIUNCAutoCompleteList@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
UIUNCAutoCompleteList *__fastcall UIUNCAutoCompleteList::UIUNCAutoCompleteList(UIUNCAutoCompleteList *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &UIUNCAutoCompleteList::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &UIUNCAutoCompleteList::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  return this;
}
