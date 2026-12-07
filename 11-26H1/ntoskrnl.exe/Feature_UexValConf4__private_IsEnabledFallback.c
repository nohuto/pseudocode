/*
 * XREFs of Feature_UexValConf4__private_IsEnabledFallback
 * Callers:
 *     Feature_UexValConf4__private_IsEnabledDeviceOpportunityNoInline
 *     Feature_UexValConf4__private_IsEnabledDeviceUsageNoInline
 *     Feature_UexValConf4__private_IsEnabledNoReportingNoInline
 *     Feature_UexValConf4__private_IsEnabledOtherReporting
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_UexValConf4__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_UexValConf4__private_descriptor, 0);
}
