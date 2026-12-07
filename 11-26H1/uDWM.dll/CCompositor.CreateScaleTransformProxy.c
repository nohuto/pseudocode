/*
 * XREFs of ?CreateScaleTransformProxy@CCompositor@@QEAAJPEAPEAVCScaleTransformProxy@@@Z
 * Callers:
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$Create@VCScaleTransformProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCScaleTransformProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateScaleTransformProxy(struct IDwmChannel **this, struct CScaleTransformProxy **a2)
{
  return CResourceProxy::Create<CScaleTransformProxy>(this[3], a2);
}
