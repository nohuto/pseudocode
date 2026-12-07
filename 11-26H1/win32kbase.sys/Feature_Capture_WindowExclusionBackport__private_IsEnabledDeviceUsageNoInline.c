/*
 * XREFs of Feature_Capture_WindowExclusionBackport__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?EmitUpdateCommands@CCaptureRenderTargetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateId@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitVisualsToExclude@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?ReleaseAllReferences@CCaptureRenderTargetMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?SetBufferProperty@CCaptureRenderTargetMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetReferenceProperty@CCaptureRenderTargetMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetRemarshalingFlags@CCaptureRenderTargetMarshaler@DirectComposition@@MEAA_NXZ
 *     NtDCompositionCreateSharedResourceHandle
 *     NtDCompositionSendDwmLpcMessage
 * Callees:
 *     Feature_Capture_WindowExclusionBackport__private_IsEnabledFallback
 */

__int64 Feature_Capture_WindowExclusionBackport__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Capture_WindowExclusionBackport__private_featureState & 0x10) != 0 )
  {
    return Feature_Capture_WindowExclusionBackport__private_featureState & 1;
  }
  else
  {
    return Feature_Capture_WindowExclusionBackport__private_IsEnabledFallback(
             (unsigned int)Feature_Capture_WindowExclusionBackport__private_featureState,
             3);
  }
}
