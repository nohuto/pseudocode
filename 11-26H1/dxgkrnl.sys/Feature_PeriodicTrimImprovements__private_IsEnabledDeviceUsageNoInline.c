/*
 * XREFs of Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?NotifyProcessStatusChange@DXGDEVICE@@QEAAXXZ
 *     ?ProcessStatusChange@DXGPROCESS@@IEAAXXZ
 * Callees:
 *     Feature_PeriodicTrimImprovements__private_IsEnabledFallback
 */

__int64 Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PeriodicTrimImprovements__private_featureState & 0x10) != 0 )
  {
    return Feature_PeriodicTrimImprovements__private_featureState & 1;
  }
  else
  {
    return Feature_PeriodicTrimImprovements__private_IsEnabledFallback(
             (unsigned int)Feature_PeriodicTrimImprovements__private_featureState,
             3);
  }
}
