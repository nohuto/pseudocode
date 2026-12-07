/*
 * XREFs of Feature_SrtmAntiRollback__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     BapdpProcessVsmKeyBlobs
 * Callees:
 *     Feature_SrtmAntiRollback__private_IsEnabledFallback
 */

__int64 Feature_SrtmAntiRollback__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SrtmAntiRollback__private_featureState & 0x10) != 0 )
  {
    return Feature_SrtmAntiRollback__private_featureState & 1;
  }
  else
  {
    return Feature_SrtmAntiRollback__private_IsEnabledFallback(
             (unsigned int)Feature_SrtmAntiRollback__private_featureState,
             3);
  }
}
