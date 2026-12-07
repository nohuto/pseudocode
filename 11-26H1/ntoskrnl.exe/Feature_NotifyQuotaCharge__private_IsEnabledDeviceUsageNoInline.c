/*
 * XREFs of Feature_NotifyQuotaCharge__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CmpAllocatePostBlock
 *     CmpNotifyChangeKey
 * Callees:
 *     Feature_NotifyQuotaCharge__private_IsEnabledFallback
 */

__int64 Feature_NotifyQuotaCharge__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NotifyQuotaCharge__private_featureState & 0x10) != 0 )
  {
    return Feature_NotifyQuotaCharge__private_featureState & 1;
  }
  else
  {
    return Feature_NotifyQuotaCharge__private_IsEnabledFallback(
             (unsigned int)Feature_NotifyQuotaCharge__private_featureState,
             3);
  }
}
