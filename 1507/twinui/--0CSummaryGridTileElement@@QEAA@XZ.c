/*
 * XREFs of ??0CSummaryGridTileElement@@QEAA@XZ @ 0x1802DCFBC
 * Callers:
 *     ??$HNewAndZero@VCSummaryGridTileElement@@@DirectUI@@YAPEAVCSummaryGridTileElement@@XZ @ 0x1802C78C0 (--$HNewAndZero@VCSummaryGridTileElement@@@DirectUI@@YAPEAVCSummaryGridTileElement@@XZ.c)
 * Callees:
 *     <none>
 */

CSummaryGridTileElement *__fastcall CSummaryGridTileElement::CSummaryGridTileElement(CSummaryGridTileElement *this)
{
  CSummaryGridTileElement *result; // rax

  DirectUI::TouchButton::TouchButton(this);
  *((_DWORD *)this + 92) = -1;
  *((_QWORD *)this + 47) = -1LL;
  *(_QWORD *)this = &CSummaryGridTileElement::`vftable';
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_BYTE *)this + 424) = 0;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  result = this;
  *((_QWORD *)this + 55) = 100LL;
  *((_BYTE *)this + 464) = 1;
  return result;
}
