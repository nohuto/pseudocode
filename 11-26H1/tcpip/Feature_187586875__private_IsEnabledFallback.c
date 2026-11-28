/*
 * XREFs of Feature_187586875__private_IsEnabledFallback @ 0x1401BB454
 * Callers:
 *     Feature_187586875__private_IsEnabledDeviceUsageNoInline @ 0x1401BB418 (Feature_187586875__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_187586875__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_187586875__private_descriptor);
}
