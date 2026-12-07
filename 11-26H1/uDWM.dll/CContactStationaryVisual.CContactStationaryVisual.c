/*
 * XREFs of ??0CContactStationaryVisual@@IEAA@_K@Z
 * Callers:
 *     ??$CreateTouchVisual@VCContactStationaryVisual@@@@YAJ_KPEAPEAVCContactStationaryVisual@@@Z
 * Callees:
 *     ??0CTouchVisual@@IEAA@_K@Z
 */

CContactStationaryVisual *__fastcall CContactStationaryVisual::CContactStationaryVisual(
        CContactStationaryVisual *this,
        __int64 a2)
{
  CTouchVisual::CTouchVisual(this, a2);
  *(_QWORD *)this = &CContactStationaryVisual::`vftable';
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_DWORD *)this + 84) = 0;
  *((_QWORD *)this + 37) = 0LL;
  return this;
}
