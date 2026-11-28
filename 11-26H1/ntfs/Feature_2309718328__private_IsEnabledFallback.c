/*
 * XREFs of Feature_2309718328__private_IsEnabledFallback @ 0x140044504
 * Callers:
 *     Feature_2309718328__private_IsEnabledDeviceUsageNoInline @ 0x1400444C8 (Feature_2309718328__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2309718328__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2309718328__private_descriptor);
}
