/*
 * XREFs of Feature_WpsInitTableDelivery__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PpmHeteroInitializeIntelWpsSupport
 *     PpmHeteroReinitializeHgsSupport
 * Callees:
 *     Feature_WpsInitTableDelivery__private_IsEnabledFallback
 */

__int64 Feature_WpsInitTableDelivery__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_WpsInitTableDelivery__private_featureState & 0x10) != 0 )
  {
    return Feature_WpsInitTableDelivery__private_featureState & 1;
  }
  else
  {
    return Feature_WpsInitTableDelivery__private_IsEnabledFallback(
             (unsigned int)Feature_WpsInitTableDelivery__private_featureState,
             3);
  }
}
