/*
 * XREFs of ?CreateAnimationProxy@CCompositor@@QEAAJPEAPEAVCAnimationProxy@@@Z
 * Callers:
 *     ?_EnsureResources@CAnimationResource@@IEAAJXZ
 * Callees:
 *     ??$Create@VCAnimationProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCAnimationProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateAnimationProxy(struct IDwmChannel **this, struct CAnimationProxy **a2)
{
  return CResourceProxy::Create<CAnimationProxy>(this[3], a2);
}
