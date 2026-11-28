/*
 * XREFs of Feature_894566715__private_IsEnabledFallback @ 0x14009FE5C
 * Callers:
 *     Feature_894566715__private_IsEnabledDeviceUsageNoInline @ 0x14009FE28 (Feature_894566715__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_894566715__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_894566715__private_descriptor);
}
