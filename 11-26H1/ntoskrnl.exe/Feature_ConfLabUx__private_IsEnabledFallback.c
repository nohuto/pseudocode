/*
 * XREFs of Feature_ConfLabUx__private_IsEnabledFallback
 * Callers:
 *     Feature_ConfLabUx__private_IsEnabledDeviceOpportunityNoInline
 *     Feature_ConfLabUx__private_IsEnabledDeviceUsageNoInline
 *     Feature_ConfLabUx__private_IsEnabledNoReportingNoInline
 *     Feature_ConfLabUx__private_IsEnabledOtherReporting
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_ConfLabUx__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_ConfLabUx__private_descriptor, 0);
}
