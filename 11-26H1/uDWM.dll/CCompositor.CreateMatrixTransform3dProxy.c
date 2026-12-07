/*
 * XREFs of ?CreateMatrixTransform3dProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransform3dProxy@@@Z
 * Callers:
 *     ?Ensure3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$Create@VCMatrixTransform3dProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCMatrixTransform3dProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateMatrixTransform3dProxy(
        struct IDwmChannel **this,
        struct CMatrixTransform3dProxy **a2)
{
  return CResourceProxy::Create<CMatrixTransform3dProxy>(this[3], a2);
}
