/*
 * XREFs of Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NvmeControllerPerfStateTransition
 *     NvmeControllerPowerSettingChangeNotification
 *     NvmeControllerRemove
 *     NvmeControllerStop
 *     StorpInitializeNvmeNamespaceTelemetry
 *     StorpTelemetryCollectNvmePerfData
 * Callees:
 *     Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledFallback
 */

__int64 Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_featureState & 0x10) != 0 )
  {
    return Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_featureState & 1;
  }
  else
  {
    return Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledFallback(
             (unsigned int)Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_featureState,
             3);
  }
}
