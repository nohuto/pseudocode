/*
 * XREFs of Feature_SrtmAntiRollback__private_IsEnabledFallback
 * Callers:
 *     Feature_SrtmAntiRollback__private_IsEnabledDeviceUsageNoInline
 *     Feature_SrtmAntiRollback__private_IsEnabledNoReportingNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_SrtmAntiRollback__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_SrtmAntiRollback__private_descriptor,
           1);
}
