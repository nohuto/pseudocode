/*
 * XREFs of ?CreateTranslateTransformProxy@CCompositor@@QEAAJPEAPEAVCTranslateTransformProxy@@@Z
 * Callers:
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$Create@VCTranslateTransformProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCTranslateTransformProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateTranslateTransformProxy(
        struct IDwmChannel **this,
        struct CTranslateTransformProxy **a2)
{
  return CResourceProxy::Create<CTranslateTransformProxy>(this[3], a2);
}
