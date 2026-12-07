/*
 * XREFs of Feature_1854827832__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PspAssignProcessQuotaBlock
 *     PspGetQuotaSid
 *     PspLookupProcessQuotaBlock
 *     PspRemoveQuotaBlock
 * Callees:
 *     Feature_1854827832__private_IsEnabledFallback
 */

__int64 Feature_1854827832__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1854827832__private_featureState & 0x10) != 0 )
  {
    return Feature_1854827832__private_featureState & 1;
  }
  else
  {
    return Feature_1854827832__private_IsEnabledFallback((unsigned int)Feature_1854827832__private_featureState, 3LL);
  }
}
