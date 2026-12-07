/*
 * XREFs of Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HalpIommuHsaDiscover
 *     HalpIommuProcessDeviceEntries
 *     HalpIommuProcessIvhdEntry
 *     HsaHandleInterrupt
 *     HsaInitializeIommu
 * Callees:
 *     Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledFallback
 */

__int64 Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_HsaSvmAtsUpdate__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_HsaSvmAtsUpdate__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_HsaSvmAtsUpdate__private_featureState,
             3);
  }
}
