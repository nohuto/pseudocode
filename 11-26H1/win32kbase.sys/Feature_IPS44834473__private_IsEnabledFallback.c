/*
 * XREFs of Feature_IPS44834473__private_IsEnabledFallback
 * Callers:
 *     Feature_IPS44834473__private_IsEnabledDeviceUsageNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_IPS44834473__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_IPS44834473__private_descriptor);
}
