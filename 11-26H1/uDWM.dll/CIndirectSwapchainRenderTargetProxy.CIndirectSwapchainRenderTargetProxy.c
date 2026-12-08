/*
 * XREFs of ??0CIndirectSwapchainRenderTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCIndirectSwapchainRenderTargetProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCIndirectSwapchainRenderTargetProxy@@@Z
 * Callees:
 *     ??0CBaseRenderTargetProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CIndirectSwapchainRenderTargetProxy *__fastcall CIndirectSwapchainRenderTargetProxy::CIndirectSwapchainRenderTargetProxy(
        CIndirectSwapchainRenderTargetProxy *this,
        struct IDwmChannel *a2)
{
  CIndirectSwapchainRenderTargetProxy *v2; // rcx
  CIndirectSwapchainRenderTargetProxy *result; // rax

  CBaseRenderTargetProxy::CBaseRenderTargetProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CIndirectSwapchainRenderTargetProxy::`vftable';
  return result;
}
