/*
 * XREFs of ?CreateContainerVisualProxy@CCompositor@@QEAAJPEAPEAVCContainerVisualProxy@@@Z
 * Callers:
 *     ?Create@CapturedWindowRepresentation@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?SetupFilteredDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callees:
 *     ??$Create@VCContainerVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCContainerVisualProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateContainerVisualProxy(
        struct IDwmChannel **this,
        struct CContainerVisualProxy **a2)
{
  return CResourceProxy::Create<CContainerVisualProxy>(this[3], a2);
}
