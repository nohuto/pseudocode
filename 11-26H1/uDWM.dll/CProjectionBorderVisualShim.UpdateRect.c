/*
 * XREFs of ?UpdateRect@CProjectionBorderVisualShim@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?UpdateOutputDuplication@CProjectionBorderManager@@UEAAJPEBU_D3DKMT_OUTPUTDUPL_LOWBOX_CONTEXTS_@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?UpdateRect@CCaptureBorderVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateRect@CProjectionBorderVisual@@QEAAXAEBUtagRECT@@@Z
 */

void __fastcall CProjectionBorderVisualShim::UpdateRect(CCaptureBorderVisual **this, const struct tagRECT *a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
  {
    CCaptureBorderVisual::UpdateRect(this[24], a2);
  }
  else
  {
    CProjectionBorderVisual::UpdateRect(this[23], a2);
  }
}
