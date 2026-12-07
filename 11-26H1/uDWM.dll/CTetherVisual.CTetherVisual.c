/*
 * XREFs of ??0CTetherVisual@@IEAA@_K@Z
 * Callers:
 *     ??$CreateTouchVisual@VCTetherVisual@@@@YAJ_KPEAPEAVCTetherVisual@@@Z
 * Callees:
 *     ??0CGraphicsResourceOwner@@IEAA@XZ
 *     ??0CTouchVisual@@IEAA@_K@Z
 */

CTetherVisual *__fastcall CTetherVisual::CTetherVisual(CTetherVisual *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  CTetherVisual *result; // rax

  CTouchVisual::CTouchVisual(this, a2);
  CGraphicsResourceOwner::CGraphicsResourceOwner((CTetherVisual *)((char *)this + 224), v3, v4, v5);
  *(_QWORD *)this = &CTetherVisual::`vftable'{for `CTouchVisual'};
  *((_QWORD *)this + 28) = &CTetherVisual::`vftable'{for `CGraphicsResourceOwner'};
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_WORD *)this + 148) = 0;
  result = this;
  *((_QWORD *)this + 36) = 1034147594LL;
  return result;
}
