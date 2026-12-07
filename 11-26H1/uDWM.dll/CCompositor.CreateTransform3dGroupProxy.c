/*
 * XREFs of ?CreateTransform3dGroupProxy@CCompositor@@QEAAJPEAPEAVCTransform3dGroupProxy@@@Z
 * Callers:
 *     ?Ensure3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$Create@VCTransform3dGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCTransform3dGroupProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateTransform3dGroupProxy(
        struct IDwmChannel **this,
        struct CTransform3dGroupProxy **a2)
{
  return CResourceProxy::Create<CTransform3dGroupProxy>(this[3], a2);
}
