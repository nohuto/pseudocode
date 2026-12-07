/*
 * XREFs of Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     VidSchGetContextQos
 *     VidSchGetHwContextQos
 *     VidSchiNotifyContextQosChange
 *     VidSchiNotifyHwContextQosChange
 *     VidSchSetContextQosOverride
 *     VidSchSetHwContextQosOverride
 *     VidSchSetPriorityContext
 *     VidSchSetPriorityHwContext
 * Callees:
 *     Feature_EnginePpmSettings__private_IsEnabledFallback
 */

__int64 Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_EnginePpmSettings__private_featureState & 0x10) != 0 )
  {
    return Feature_EnginePpmSettings__private_featureState & 1;
  }
  else
  {
    return Feature_EnginePpmSettings__private_IsEnabledFallback(
             (unsigned int)Feature_EnginePpmSettings__private_featureState,
             3);
  }
}
