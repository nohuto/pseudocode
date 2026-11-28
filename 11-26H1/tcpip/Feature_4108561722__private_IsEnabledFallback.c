/*
 * XREFs of Feature_4108561722__private_IsEnabledFallback @ 0x1401982C8
 * Callers:
 *     Feature_4108561722__private_IsEnabledDeviceUsageNoInline @ 0x14019828C (Feature_4108561722__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_4108561722__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_4108561722__private_descriptor);
}
