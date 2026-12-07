/*
 * XREFs of ??0CTouchPressHoldVisual@@IEAA@_K@Z
 * Callers:
 *     ??$CreateTouchVisual@VCTouchPressHoldVisual@@@@YAJ_KPEAPEAVCTouchPressHoldVisual@@@Z
 * Callees:
 *     ??0CTouchVisual@@IEAA@_K@Z
 */

CTouchPressHoldVisual *__fastcall CTouchPressHoldVisual::CTouchPressHoldVisual(CTouchPressHoldVisual *this, __int64 a2)
{
  CTouchPressHoldVisual *result; // rax

  CTouchVisual::CTouchVisual(this, a2);
  *(_QWORD *)this = &CTouchPressHoldVisual::`vftable';
  result = this;
  *((_QWORD *)this + 38) = 0LL;
  return result;
}
