/*
 * XREFs of ?Update@CMatrixTransformProxy@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?_SetCaptureControllerOffsetTransform@CCaptureManager@@AEAAJPEAVCCaptureControllerProxy@@HHM@Z
 *     ?Initialize@CMagnifier@@AEAAJXZ
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?UpdateGeometry2D@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateTransform@CVisual@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMatrixTransformProxy::Update(CMatrixTransformProxy *this, const struct D2D_MATRIX_3X2_F *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct D2D_MATRIX_3X2_F *))(**((_QWORD **)this + 2) + 472LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           a2);
}
