/*
 * XREFs of ?CreateEffectGroupProxy@CCompositor@@QEAAJPEAPEAVCEffectGroupProxy@@@Z
 * Callers:
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Ensure3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?SendSetOpacity@CVisual@@IEAAJN@Z
 * Callees:
 *     ??$Create@VCEffectGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCEffectGroupProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateEffectGroupProxy(struct IDwmChannel **this, struct CEffectGroupProxy **a2)
{
  return CResourceProxy::Create<CEffectGroupProxy>(this[3], a2);
}
