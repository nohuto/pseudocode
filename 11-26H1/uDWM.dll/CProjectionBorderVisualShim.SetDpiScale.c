/*
 * XREFs of ?SetDpiScale@CProjectionBorderVisualShim@@QEAAXM@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?SetDpiScale@CCaptureBorderVisual@@QEAAXM@Z
 */

void __fastcall CProjectionBorderVisualShim::SetDpiScale(CCaptureBorderVisual **this, float a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
  {
    CCaptureBorderVisual::SetDpiScale(this[24], a2);
  }
}
