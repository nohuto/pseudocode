/*
 * XREFs of ??0CGridContent@@QEAA@XZ @ 0x18011EC4C
 * Callers:
 *     ??$HNewAndZero@VCGridContent@@@DirectUI@@YAPEAVCGridContent@@XZ @ 0x180135E68 (--$HNewAndZero@VCGridContent@@@DirectUI@@YAPEAVCGridContent@@XZ.c)
 * Callees:
 *     <none>
 */

CGridContent *__fastcall CGridContent::CGridContent(CGridContent *this)
{
  CGridContent *result; // rax

  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CGridContent::`vftable';
  result = this;
  *((_DWORD *)this + 48) = 0;
  *(_QWORD *)((char *)this + 196) = 31LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 54) = 0;
  *(_QWORD *)((char *)this + 220) = 31LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_BYTE *)this + 240) = 0;
  *((_DWORD *)this + 61) = 0;
  *((_QWORD *)this + 31) = 0LL;
  return result;
}
