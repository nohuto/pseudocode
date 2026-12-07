/*
 * XREFs of Feature_TouchpadSPIRelaxedCheck__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserSystemParametersInfo
 * Callees:
 *     Feature_TouchpadSPIRelaxedCheck__private_IsEnabledFallback
 */

__int64 Feature_TouchpadSPIRelaxedCheck__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TouchpadSPIRelaxedCheck__private_featureState & 0x10) != 0 )
  {
    return Feature_TouchpadSPIRelaxedCheck__private_featureState & 1;
  }
  else
  {
    return Feature_TouchpadSPIRelaxedCheck__private_IsEnabledFallback(
             (unsigned int)Feature_TouchpadSPIRelaxedCheck__private_featureState,
             3);
  }
}
