/*
 * XREFs of Feature_DisableQosGroupingForMediumQos__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KiInitializeVelocity
 * Callees:
 *     Feature_DisableQosGroupingForMediumQos__private_IsEnabledFallback
 */

__int64 Feature_DisableQosGroupingForMediumQos__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisableQosGroupingForMediumQos__private_featureState & 0x10) != 0 )
  {
    return Feature_DisableQosGroupingForMediumQos__private_featureState & 1;
  }
  else
  {
    return Feature_DisableQosGroupingForMediumQos__private_IsEnabledFallback(
             (unsigned int)Feature_DisableQosGroupingForMediumQos__private_featureState,
             3);
  }
}
