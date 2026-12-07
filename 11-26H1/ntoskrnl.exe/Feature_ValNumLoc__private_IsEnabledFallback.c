/*
 * XREFs of Feature_ValNumLoc__private_IsEnabledFallback
 * Callers:
 *     Feature_ValNumLoc__private_IsEnabledDeviceOpportunityNoInline
 *     Feature_ValNumLoc__private_IsEnabledDeviceUsageNoInline
 *     Feature_ValNumLoc__private_IsEnabledNoReportingNoInline
 *     Feature_ValNumLoc__private_IsEnabledOtherReporting
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_ValNumLoc__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_ValNumLoc__private_descriptor, 0);
}
