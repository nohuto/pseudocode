/*
 * XREFs of ?CreateIndirectSwapchainRenderTargetProxy@CCompositor@@QEAAJPEAPEAVCIndirectSwapchainRenderTargetProxy@@@Z
 * Callers:
 *     ?RegisterIndirectSwapChainRenderTarget@CTopLevelWindow@@QEAAJPEAX_NU_LUID@@@Z
 * Callees:
 *     ??$Create@VCIndirectSwapchainRenderTargetProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCIndirectSwapchainRenderTargetProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateIndirectSwapchainRenderTargetProxy(
        struct IDwmChannel **this,
        struct CIndirectSwapchainRenderTargetProxy **a2)
{
  return CResourceProxy::Create<CIndirectSwapchainRenderTargetProxy>(this[3], a2);
}
