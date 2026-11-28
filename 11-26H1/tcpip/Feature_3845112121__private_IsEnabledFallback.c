/*
 * XREFs of Feature_3845112121__private_IsEnabledFallback @ 0x1401A4A74
 * Callers:
 *     Feature_3845112121__private_IsEnabledDeviceUsageNoInline @ 0x1401A4A38 (Feature_3845112121__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3845112121__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3845112121__private_descriptor);
}
