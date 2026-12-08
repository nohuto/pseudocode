/*
 * XREFs of ??0CMagnifierRenderTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCMagnifierRenderTargetProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCMagnifierRenderTargetProxy@@@Z
 * Callees:
 *     ??0CBaseRenderTargetProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CMagnifierRenderTargetProxy *__fastcall CMagnifierRenderTargetProxy::CMagnifierRenderTargetProxy(
        CMagnifierRenderTargetProxy *this,
        struct IDwmChannel *a2)
{
  CMagnifierRenderTargetProxy *v2; // rcx
  CMagnifierRenderTargetProxy *result; // rax

  CBaseRenderTargetProxy::CBaseRenderTargetProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CIndirectSwapchainRenderTargetProxy::`vftable';
  return result;
}
