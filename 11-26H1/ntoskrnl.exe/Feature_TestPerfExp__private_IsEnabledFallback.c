/*
 * XREFs of Feature_TestPerfExp__private_IsEnabledFallback
 * Callers:
 *     Feature_TestPerfExp__private_IsEnabledDeviceOpportunityNoInline
 *     Feature_TestPerfExp__private_IsEnabledDeviceUsageNoInline
 *     Feature_TestPerfExp__private_IsEnabledNoReportingNoInline
 *     Feature_TestPerfExp__private_IsEnabledOtherReporting
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_TestPerfExp__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_TestPerfExp__private_descriptor, 0);
}
