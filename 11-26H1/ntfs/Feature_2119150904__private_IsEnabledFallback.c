/*
 * XREFs of Feature_2119150904__private_IsEnabledFallback @ 0x1400422DC
 * Callers:
 *     Feature_2119150904__private_IsEnabledDeviceUsageNoInline @ 0x1400422A0 (Feature_2119150904__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2119150904__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2119150904__private_descriptor);
}
