/*
 * XREFs of Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?VidSchiCollectTdrPayloadEnginePageFault@@YAXPEAU_VIDSCH_NODE@@PEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessHwQueuePageFaultedDpc
 *     VidSchiResetEngine
 *     VidSchiResetHwEngine
 * Callees:
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledFallback
 */

__int64 Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ProcessDebugBlobCollection__private_featureState & 0x10) != 0 )
  {
    return Feature_ProcessDebugBlobCollection__private_featureState & 1;
  }
  else
  {
    return Feature_ProcessDebugBlobCollection__private_IsEnabledFallback(
             (unsigned int)Feature_ProcessDebugBlobCollection__private_featureState,
             3);
  }
}
