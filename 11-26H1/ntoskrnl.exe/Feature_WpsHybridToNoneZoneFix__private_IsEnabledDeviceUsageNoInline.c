/*
 * XREFs of Feature_WpsHybridToNoneZoneFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PpmHeteroHgsCalculateContainmentCount
 * Callees:
 *     Feature_WpsHybridToNoneZoneFix__private_IsEnabledFallback
 */

__int64 Feature_WpsHybridToNoneZoneFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_WpsHybridToNoneZoneFix__private_featureState & 0x10) != 0 )
  {
    return Feature_WpsHybridToNoneZoneFix__private_featureState & 1;
  }
  else
  {
    return Feature_WpsHybridToNoneZoneFix__private_IsEnabledFallback(
             (unsigned int)Feature_WpsHybridToNoneZoneFix__private_featureState,
             3);
  }
}
