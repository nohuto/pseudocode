/*
 * XREFs of ??0CMagnifierRenderTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCMagnifierRenderTargetProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCMagnifierRenderTargetProxy@@@Z
 * Callees:
 *     ??0CBaseRenderTargetProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CMagnifierRenderTargetProxy *__fastcall CMagnifierRenderTargetProxy::CMagnifierRenderTargetProxy(
        CMagnifierRenderTargetProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CMagnifierRenderTargetProxy *v3; // rcx
  CMagnifierRenderTargetProxy *result; // rax

  CBaseRenderTargetProxy::CBaseRenderTargetProxy(this, (__int64)a2, a3, 12LL);
  result = v3;
  *(_QWORD *)v3 = &CIndirectSwapchainRenderTargetProxy::`vftable';
  return result;
}
