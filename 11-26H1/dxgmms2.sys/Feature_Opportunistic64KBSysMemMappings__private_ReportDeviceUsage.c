/*
 * XREFs of Feature_Opportunistic64KBSysMemMappings__private_ReportDeviceUsage
 * Callers:
 *     ?CommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_Opportunistic64KBSysMemMappings__private_ReportDeviceUsage()
{
  unsigned __int8 v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_Opportunistic64KBSysMemMappings__private_featureState & 0x10) == 0 )
  {
    v0 = Feature_Opportunistic64KBSysMemMappings__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Opportunistic64KBSysMemMappings__private_descriptor,
      Feature_Opportunistic64KBSysMemMappings__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_Opportunistic64KBSysMemMappings__private_descriptor);
  }
}
