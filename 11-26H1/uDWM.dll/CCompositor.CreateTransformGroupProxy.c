/*
 * XREFs of ?CreateTransformGroupProxy@CCompositor@@QEAAJPEAPEAVCTransformGroupProxy@@@Z
 * Callers:
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$Create@VCTransformGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCTransformGroupProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateTransformGroupProxy(struct IDwmChannel **this, struct CTransformGroupProxy **a2)
{
  return CResourceProxy::Create<CTransformGroupProxy>(this[3], a2);
}
