/*
 * XREFs of ?CreateCaptureControllerProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCCaptureControllerProxy@@@Z
 * Callers:
 *     ?SetupDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?SetupFilteredDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?SetupWindowCapture@CCaptureManager@@UEAAJPEAUHWND__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callees:
 *     ??$CreateFromSharedHandle@VCCaptureControllerProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCCaptureControllerProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateCaptureControllerProxyFromSharedHandle(
        struct IDwmChannel **this,
        __int64 a2,
        struct CCaptureControllerProxy **a3)
{
  return CResourceProxy::CreateFromSharedHandle<CCaptureControllerProxy>(this[3], a2, a3);
}
