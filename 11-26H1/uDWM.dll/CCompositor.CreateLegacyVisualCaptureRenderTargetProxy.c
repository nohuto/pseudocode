/*
 * XREFs of ?CreateLegacyVisualCaptureRenderTargetProxy@CCompositor@@QEAAJPEAPEAVCLegacyVisualCaptureRenderTargetProxy@@@Z
 * Callers:
 *     ?CaptureWindow@CWindowList@@UEAAJPEAUIDwmWindow@@MHHHH_KPEAW4DXGI_FORMAT@@PEAPEAX@Z
 * Callees:
 *     ??$Create@VCLegacyVisualCaptureRenderTargetProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCLegacyVisualCaptureRenderTargetProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateLegacyVisualCaptureRenderTargetProxy(
        struct IDwmChannel **this,
        struct CLegacyVisualCaptureRenderTargetProxy **a2)
{
  return CResourceProxy::Create<CLegacyVisualCaptureRenderTargetProxy>(this[3], a2);
}
