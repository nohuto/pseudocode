/*
 * XREFs of Feature_HaltOnAddress_IpiLevel__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KiInitializeVelocity
 * Callees:
 *     Feature_HaltOnAddress_IpiLevel__private_IsEnabledFallback
 */

__int64 Feature_HaltOnAddress_IpiLevel__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_HaltOnAddress_IpiLevel__private_featureState & 0x10) != 0 )
  {
    return Feature_HaltOnAddress_IpiLevel__private_featureState & 1;
  }
  else
  {
    return Feature_HaltOnAddress_IpiLevel__private_IsEnabledFallback(
             (unsigned int)Feature_HaltOnAddress_IpiLevel__private_featureState,
             3);
  }
}
