/*
 * XREFs of Feature_3446300984__private_IsEnabledFallback @ 0x14000B490
 * Callers:
 *     Feature_3446300984__private_IsEnabledDeviceUsageNoInline @ 0x14000B454 (Feature_3446300984__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14000BCA8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3446300984__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3446300984__private_descriptor);
}
