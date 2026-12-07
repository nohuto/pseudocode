/*
 * XREFs of Feature_Capture_BufferCollection__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?EmitBuffers@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?SetHandleProperty@CCaptureRenderTargetMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAXPEA_N@Z
 * Callees:
 *     Feature_Capture_BufferCollection__private_IsEnabledFallback
 */

__int64 Feature_Capture_BufferCollection__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Capture_BufferCollection__private_featureState & 0x10) != 0 )
  {
    return Feature_Capture_BufferCollection__private_featureState & 1;
  }
  else
  {
    return Feature_Capture_BufferCollection__private_IsEnabledFallback(
             (unsigned int)Feature_Capture_BufferCollection__private_featureState,
             3);
  }
}
