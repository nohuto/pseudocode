/*
 * XREFs of Feature_ImpTestAcc__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Feature_ImpTestAcc_IsEnabledWithReporting
 * Callees:
 *     Feature_ImpTestAcc__private_IsEnabledFallback
 */

__int64 Feature_ImpTestAcc__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ImpTestAcc__private_featureState & 0x10) != 0 )
  {
    return Feature_ImpTestAcc__private_featureState & 1;
  }
  else
  {
    return Feature_ImpTestAcc__private_IsEnabledFallback((unsigned int)Feature_ImpTestAcc__private_featureState, 3);
  }
}
