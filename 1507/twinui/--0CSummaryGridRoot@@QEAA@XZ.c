/*
 * XREFs of ??0CSummaryGridRoot@@QEAA@XZ @ 0x1802ED2FC
 * Callers:
 *     ??$HNewAndZero@VCSummaryGridRoot@@@DirectUI@@YAPEAVCSummaryGridRoot@@XZ @ 0x1802DF604 (--$HNewAndZero@VCSummaryGridRoot@@@DirectUI@@YAPEAVCSummaryGridRoot@@XZ.c)
 * Callees:
 *     <none>
 */

CSummaryGridRoot *__fastcall CSummaryGridRoot::CSummaryGridRoot(CSummaryGridRoot *this)
{
  CSummaryGridRoot *result; // rax

  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CSummaryGridRoot::`vftable';
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *(_QWORD *)((char *)this + 220) = 31LL;
  *((_DWORD *)this + 60) = -1;
  *(_QWORD *)((char *)this + 244) = 0LL;
  *(_QWORD *)((char *)this + 252) = 0LL;
  *(_QWORD *)((char *)this + 260) = 0LL;
  result = this;
  *((_DWORD *)this + 67) = 100;
  return result;
}
