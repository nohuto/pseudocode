/*
 * XREFs of ??0CLegacyVisualCaptureRenderTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCLegacyVisualCaptureRenderTargetProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCLegacyVisualCaptureRenderTargetProxy@@@Z
 * Callees:
 *     ??0CBaseRenderTargetProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CLegacyVisualCaptureRenderTargetProxy *__fastcall CLegacyVisualCaptureRenderTargetProxy::CLegacyVisualCaptureRenderTargetProxy(
        CLegacyVisualCaptureRenderTargetProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CLegacyVisualCaptureRenderTargetProxy *v3; // rcx
  CLegacyVisualCaptureRenderTargetProxy *result; // rax

  CBaseRenderTargetProxy::CBaseRenderTargetProxy(this, (__int64)a2, a3, 9LL);
  result = v3;
  *(_QWORD *)v3 = &CIndirectSwapchainRenderTargetProxy::`vftable';
  return result;
}
