/*
 * XREFs of ??0CVisualBrush@@QEAA@AEBV0@@Z
 * Callers:
 *     ??0LivePreviewResource@@QEAA@AEBU0@@Z
 *     ?EnsureVisualBrush@CTopLevelWindow3D@@AEAAJXZ
 *     ?GetSurfaceFromExistingAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@PEBUtagRECT@@_NPEAVCVisualBrush@@PEA_NPEAUD2D_POINT_3F@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CVisualBrush *__fastcall CVisualBrush::CVisualBrush(CVisualBrush *this, const struct CVisualBrush *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  v4 = *(_QWORD *)a2;
  *(_QWORD *)this = *(_QWORD *)a2;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  v5 = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 1) = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return this;
}
