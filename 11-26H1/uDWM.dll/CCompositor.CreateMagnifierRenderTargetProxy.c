/*
 * XREFs of ?CreateMagnifierRenderTargetProxy@CCompositor@@QEAAJPEAPEAVCMagnifierRenderTargetProxy@@@Z
 * Callers:
 *     ?Initialize@CMagnifier@@AEAAJXZ
 * Callees:
 *     ??$Create@VCMagnifierRenderTargetProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCMagnifierRenderTargetProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateMagnifierRenderTargetProxy(
        struct IDwmChannel **this,
        struct CMagnifierRenderTargetProxy **a2)
{
  return CResourceProxy::Create<CMagnifierRenderTargetProxy>(this[3], a2);
}
