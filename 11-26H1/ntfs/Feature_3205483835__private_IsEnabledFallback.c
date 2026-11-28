/*
 * XREFs of Feature_3205483835__private_IsEnabledFallback @ 0x140044454
 * Callers:
 *     Feature_3205483835__private_IsEnabledDeviceUsageNoInline @ 0x140044418 (Feature_3205483835__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3205483835__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3205483835__private_descriptor);
}
