/*
 * XREFs of ??0CDirectTouchVisual@@IEAA@_K@Z
 * Callers:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 * Callees:
 *     ??0CTouchVisual@@IEAA@_K@Z
 */

CDirectTouchVisual *__fastcall CDirectTouchVisual::CDirectTouchVisual(CDirectTouchVisual *this, __int64 a2)
{
  CDirectTouchVisual *result; // rax

  CTouchVisual::CTouchVisual(this, a2);
  *((_QWORD *)this + 42) = 0LL;
  *(_QWORD *)this = &CDirectTouchVisual::`vftable';
  result = this;
  *((_QWORD *)this + 43) = 0LL;
  return result;
}
