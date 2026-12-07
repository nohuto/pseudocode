/*
 * XREFs of Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisIncrementAsyncIdleCountersLocked@@YAEPEAU_NDIS_SELECTIVE_SUSPEND@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisMRestoreFilterHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 * Callees:
 *     Feature_NDPQualitySpring26__private_IsEnabledFallback
 */

__int64 Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NDPQualitySpring26__private_featureState & 0x10) != 0 )
  {
    return Feature_NDPQualitySpring26__private_featureState & 1;
  }
  else
  {
    return Feature_NDPQualitySpring26__private_IsEnabledFallback(
             (unsigned int)Feature_NDPQualitySpring26__private_featureState,
             3);
  }
}
