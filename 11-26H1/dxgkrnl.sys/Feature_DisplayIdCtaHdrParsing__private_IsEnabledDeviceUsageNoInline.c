/*
 * XREFs of Feature_DisplayIdCtaHdrParsing__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetColorimetryData@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_COLORIMETRY_DATA@@AEAUDISPLAY_COLOR_DEPTHS@@@Z
 *     ?GetHdrLuminance@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAK00@Z
 *     ?IsEotf2084Supported@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA_NXZ
 * Callees:
 *     Feature_DisplayIdCtaHdrParsing__private_IsEnabledFallback
 */

__int64 Feature_DisplayIdCtaHdrParsing__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisplayIdCtaHdrParsing__private_featureState & 0x10) != 0 )
  {
    return Feature_DisplayIdCtaHdrParsing__private_featureState & 1;
  }
  else
  {
    return Feature_DisplayIdCtaHdrParsing__private_IsEnabledFallback(
             (unsigned int)Feature_DisplayIdCtaHdrParsing__private_featureState,
             3);
  }
}
