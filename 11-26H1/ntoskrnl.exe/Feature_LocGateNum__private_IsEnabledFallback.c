/*
 * XREFs of Feature_LocGateNum__private_IsEnabledFallback
 * Callers:
 *     Feature_LocGateNum__private_IsEnabledDeviceOpportunityNoInline
 *     Feature_LocGateNum__private_IsEnabledDeviceUsageNoInline
 *     Feature_LocGateNum__private_IsEnabledNoReportingNoInline
 *     Feature_LocGateNum__private_IsEnabledOtherReporting
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_LocGateNum__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_LocGateNum__private_descriptor, 0);
}
