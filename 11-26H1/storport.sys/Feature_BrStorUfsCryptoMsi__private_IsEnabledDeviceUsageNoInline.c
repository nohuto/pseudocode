/*
 * XREFs of Feature_BrStorUfsCryptoMsi__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RaidAdapterDevicePowerstopAdapter
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 * Callees:
 *     Feature_BrStorUfsCryptoMsi__private_IsEnabledFallback
 */

__int64 Feature_BrStorUfsCryptoMsi__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_BrStorUfsCryptoMsi__private_featureState & 0x10) != 0 )
  {
    return Feature_BrStorUfsCryptoMsi__private_featureState & 1;
  }
  else
  {
    return Feature_BrStorUfsCryptoMsi__private_IsEnabledFallback(
             (unsigned int)Feature_BrStorUfsCryptoMsi__private_featureState,
             3);
  }
}
