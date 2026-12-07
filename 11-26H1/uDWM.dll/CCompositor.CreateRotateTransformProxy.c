/*
 * XREFs of ?CreateRotateTransformProxy@CCompositor@@QEAAJPEAPEAVCRotateTransformProxy@@@Z
 * Callers:
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$Create@VCRotateTransformProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCRotateTransformProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateRotateTransformProxy(
        struct IDwmChannel **this,
        struct CRotateTransformProxy **a2)
{
  return CResourceProxy::Create<CRotateTransformProxy>(this[3], a2);
}
