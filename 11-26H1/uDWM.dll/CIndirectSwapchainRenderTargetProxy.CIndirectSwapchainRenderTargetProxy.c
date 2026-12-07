/*
 * XREFs of ??0CIndirectSwapchainRenderTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCIndirectSwapchainRenderTargetProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCIndirectSwapchainRenderTargetProxy@@@Z
 * Callees:
 *     ??0CBaseRenderTargetProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CIndirectSwapchainRenderTargetProxy *__fastcall CIndirectSwapchainRenderTargetProxy::CIndirectSwapchainRenderTargetProxy(
        CIndirectSwapchainRenderTargetProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CIndirectSwapchainRenderTargetProxy *v3; // rcx
  CIndirectSwapchainRenderTargetProxy *result; // rax

  CBaseRenderTargetProxy::CBaseRenderTargetProxy(this, (__int64)a2, a3, 7LL);
  result = v3;
  *(_QWORD *)v3 = &CIndirectSwapchainRenderTargetProxy::`vftable';
  return result;
}
