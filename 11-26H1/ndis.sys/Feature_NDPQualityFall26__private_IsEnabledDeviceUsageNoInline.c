/*
 * XREFs of Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ndisBuildDeviceAcl@@YAJPEAPEAU_ACL@@K@Z
 *     ?ndisCreateSecurityDescriptor@@YAJPEAU_DEVICE_OBJECT@@PEAPEAXK@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callees:
 *     Feature_NDPQualityFall26__private_IsEnabledFallback
 */

__int64 Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NDPQualityFall26__private_featureState & 0x10) != 0 )
  {
    return Feature_NDPQualityFall26__private_featureState & 1;
  }
  else
  {
    return Feature_NDPQualityFall26__private_IsEnabledFallback(
             (unsigned int)Feature_NDPQualityFall26__private_featureState,
             3);
  }
}
