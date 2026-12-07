/*
 * XREFs of ?CreateMatrixTransformProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransformProxy@@@Z
 * Callers:
 *     ?_SetCaptureControllerOffsetTransform@CCaptureManager@@AEAAJPEAVCCaptureControllerProxy@@HHM@Z
 *     ?Ensure2DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?EnsureResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?Initialize@CMagnifier@@AEAAJXZ
 *     ?UpdateTransform@CVisual@@AEAAJXZ
 * Callees:
 *     ??$Create@VCMatrixTransformProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCMatrixTransformProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateMatrixTransformProxy(
        struct IDwmChannel **this,
        struct CMatrixTransformProxy **a2)
{
  return CResourceProxy::Create<CMatrixTransformProxy>(this[3], a2);
}
