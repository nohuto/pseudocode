/*
 * XREFs of Feature_878418235__private_IsEnabledFallback
 * Callers:
 *     Feature_878418235__private_IsEnabledDeviceUsageNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_878418235__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_878418235__private_descriptor);
}
