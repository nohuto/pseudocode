/*
 * XREFs of Feature_K2_IPv6Locking__private_IsEnabledFallback @ 0x1401A5BAC
 * Callers:
 *     Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline @ 0x1401A5B70 (Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_K2_IPv6Locking__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_K2_IPv6Locking__private_descriptor);
}
