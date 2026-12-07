/*
 * XREFs of Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DestroyAdapterInfo@DXGPROCESS@@QEAAXPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@@Z
 *     ?SupportProcessDebugBlobCollection@DXGADAPTER@@QEBA_NXZ
 *     ?TdrCaptureLiveKernelDumpCallback@@YAJPEAXP6AJ0PEBU_GUID@@0K@ZK_K3330@Z
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 *     ?TdrDeleteRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     CheckFeatureOSSupport
 *     DpiGetAdapterInfo
 *     NtDxgkDisableProcessDebugBlobCollection
 *     NtDxgkEnableProcessDebugBlobCollection
 *     NtDxgkMapProcessDebugBlob
 *     NtDxgkUnmapProcessDebugBlob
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
