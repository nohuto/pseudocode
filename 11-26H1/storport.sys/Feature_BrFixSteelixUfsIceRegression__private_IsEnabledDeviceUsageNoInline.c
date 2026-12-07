/*
 * XREFs of Feature_BrFixSteelixUfsIceRegression__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RaidAdapterSendCryptoOperationSynchronously
 * Callees:
 *     Feature_BrFixSteelixUfsIceRegression__private_IsEnabledFallback
 */

__int64 Feature_BrFixSteelixUfsIceRegression__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_BrFixSteelixUfsIceRegression__private_featureState & 0x10) != 0 )
  {
    return Feature_BrFixSteelixUfsIceRegression__private_featureState & 1;
  }
  else
  {
    return Feature_BrFixSteelixUfsIceRegression__private_IsEnabledFallback(
             (unsigned int)Feature_BrFixSteelixUfsIceRegression__private_featureState,
             3);
  }
}
