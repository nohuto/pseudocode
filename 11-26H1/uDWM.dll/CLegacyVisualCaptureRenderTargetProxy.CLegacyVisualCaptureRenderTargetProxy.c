/*
 * XREFs of ??0CLegacyVisualCaptureRenderTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCLegacyVisualCaptureRenderTargetProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCLegacyVisualCaptureRenderTargetProxy@@@Z
 * Callees:
 *     ??0CBaseRenderTargetProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CLegacyVisualCaptureRenderTargetProxy *__fastcall CLegacyVisualCaptureRenderTargetProxy::CLegacyVisualCaptureRenderTargetProxy(
        CLegacyVisualCaptureRenderTargetProxy *this,
        struct IDwmChannel *a2)
{
  CLegacyVisualCaptureRenderTargetProxy *v2; // rcx
  CLegacyVisualCaptureRenderTargetProxy *result; // rax

  CBaseRenderTargetProxy::CBaseRenderTargetProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CIndirectSwapchainRenderTargetProxy::`vftable';
  return result;
}
