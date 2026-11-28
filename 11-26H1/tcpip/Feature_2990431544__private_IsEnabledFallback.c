/*
 * XREFs of Feature_2990431544__private_IsEnabledFallback @ 0x140185014
 * Callers:
 *     Feature_2990431544__private_IsEnabledDeviceUsageNoInline @ 0x140184FD8 (Feature_2990431544__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2990431544__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2990431544__private_descriptor);
}
