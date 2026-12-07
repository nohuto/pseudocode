/*
 * XREFs of Feature_Ads_RemovePdoOnHpd__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DpiPdoHandleChildConnectionChange
 * Callees:
 *     Feature_Ads_RemovePdoOnHpd__private_IsEnabledFallback
 */

__int64 Feature_Ads_RemovePdoOnHpd__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Ads_RemovePdoOnHpd__private_featureState & 0x10) != 0 )
  {
    return Feature_Ads_RemovePdoOnHpd__private_featureState & 1;
  }
  else
  {
    return Feature_Ads_RemovePdoOnHpd__private_IsEnabledFallback(
             (unsigned int)Feature_Ads_RemovePdoOnHpd__private_featureState,
             3);
  }
}
