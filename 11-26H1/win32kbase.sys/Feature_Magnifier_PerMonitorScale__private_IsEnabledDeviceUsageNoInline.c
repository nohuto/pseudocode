/*
 * XREFs of Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?EmitSetMonitorMagnification@CDDisplayRenderTargetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMonitorMagnification@CLegacyRenderTargetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?SetFloatProperty@CDDisplayRenderTargetMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ?SetFloatProperty@CLegacyRenderTargetMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ?SetRemarshalingFlags@CDDisplayRenderTargetMarshaler@DirectComposition@@MEAA_NXZ
 *     ?SetRemarshalingFlags@CLegacyRenderTargetMarshaler@DirectComposition@@MEAA_NXZ
 * Callees:
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledFallback
 */

__int64 Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Magnifier_PerMonitorScale__private_featureState & 0x10) != 0 )
  {
    return Feature_Magnifier_PerMonitorScale__private_featureState & 1;
  }
  else
  {
    return Feature_Magnifier_PerMonitorScale__private_IsEnabledFallback(
             (unsigned int)Feature_Magnifier_PerMonitorScale__private_featureState,
             3);
  }
}
