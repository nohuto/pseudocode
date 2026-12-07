/*
 * XREFs of ??0CTouchDragVisual@@IEAA@_K@Z
 * Callers:
 *     ??$CreateTouchVisual@VCTouchDragVisual@@@@YAJ_KPEAPEAVCTouchDragVisual@@@Z
 * Callees:
 *     ??0?$deque@UTrailPoint@CTouchDragVisual@@V?$allocator@UTrailPoint@CTouchDragVisual@@@std@@@std@@QEAA@XZ
 *     ??0CGraphicsResourceOwner@@IEAA@XZ
 *     ??0CTouchVisual@@IEAA@_K@Z
 */

// Hidden C++ exception states: #wind=5
CTouchDragVisual *__fastcall CTouchDragVisual::CTouchDragVisual(CTouchDragVisual *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9

  CTouchVisual::CTouchVisual(this, a2);
  CGraphicsResourceOwner::CGraphicsResourceOwner((CTouchDragVisual *)((char *)this + 224), v3, v4, v5);
  *(_QWORD *)this = &CTouchDragVisual::`vftable'{for `CTouchVisual'};
  *((_QWORD *)this + 28) = &CTouchDragVisual::`vftable'{for `CGraphicsResourceOwner'};
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_DWORD *)this + 68) = 0;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  std::deque<CTouchDragVisual::TrailPoint>::deque<CTouchDragVisual::TrailPoint>((_QWORD *)this + 39);
  std::deque<CTouchDragVisual::TrailPoint>::deque<CTouchDragVisual::TrailPoint>((_QWORD *)this + 44);
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_DWORD *)this + 104) = 0;
  *((_WORD *)this + 210) = 0;
  *((_BYTE *)this + 422) = 0;
  return this;
}
