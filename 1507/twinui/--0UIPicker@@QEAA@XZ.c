/*
 * XREFs of ??0UIPicker@@QEAA@XZ @ 0x18041144C
 * Callers:
 *     ??$Picker_ParserCreateRootElement@VUIPicker@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIPicker@@@Z @ 0x180410118 (--$Picker_ParserCreateRootElement@VUIPicker@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIPicker@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=4
UIPicker *__fastcall UIPicker::UIPicker(UIPicker *this)
{
  DirectUI::TouchHWNDElement::TouchHWNDElement(this);
  *(_QWORD *)this = &UIPicker::`vftable';
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 53) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 55) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  return this;
}
