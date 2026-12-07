/*
 * XREFs of Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AccelBuildDescriptorMemoryCompress
 *     AccelBuildDescriptorMemoryDecompress
 *     AccelBuildDescriptorMemoryFill
 *     AccelBuildDescriptorNop
 *     AccelGetStatusFromCompletionRecord
 *     AccelInitializeDescriptor
 *     AccelpBuildDescriptorComputeHistogram
 *     AccelpSdxiInternalOperationHandler
 *     AccelpSubmitWork
 *     AccelQueryDescriptorSize
 *     AccelSubmitWorkAsync
 *     DsaValidateDescriptorFlags
 *     IaaValidateDescriptorFlags
 *     QatValidateDescriptorFlags
 *     SdxiValidateDescriptorFlags
 * Callees:
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledFallback
 */

__int64 Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_featureState,
             3LL);
  }
}
