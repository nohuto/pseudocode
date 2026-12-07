/*
 * XREFs of Feature_Capture_ExpandCapturableWindows__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtDCompositionSendDwmLpcMessage
 * Callees:
 *     Feature_Capture_ExpandCapturableWindows__private_IsEnabledFallback
 */

__int64 Feature_Capture_ExpandCapturableWindows__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Capture_ExpandCapturableWindows__private_featureState & 0x10) != 0 )
  {
    return Feature_Capture_ExpandCapturableWindows__private_featureState & 1;
  }
  else
  {
    return Feature_Capture_ExpandCapturableWindows__private_IsEnabledFallback(
             (unsigned int)Feature_Capture_ExpandCapturableWindows__private_featureState,
             3);
  }
}
