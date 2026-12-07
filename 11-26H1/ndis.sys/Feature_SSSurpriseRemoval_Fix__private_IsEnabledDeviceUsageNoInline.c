/*
 * XREFs of Feature_SSSurpriseRemoval_Fix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ndisMDisableOpportunisticPowerSavings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEA_N@Z
 *     ?ndisMStopPowerSavingsForBindings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPowerSaveStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisWdfNotifySystemPower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 * Callees:
 *     Feature_SSSurpriseRemoval_Fix__private_IsEnabledFallback
 */

__int64 Feature_SSSurpriseRemoval_Fix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SSSurpriseRemoval_Fix__private_featureState & 0x10) != 0 )
  {
    return Feature_SSSurpriseRemoval_Fix__private_featureState & 1;
  }
  else
  {
    return Feature_SSSurpriseRemoval_Fix__private_IsEnabledFallback(
             (unsigned int)Feature_SSSurpriseRemoval_Fix__private_featureState,
             3);
  }
}
