/*
 * XREFs of Feature_3789714745__private_IsEnabledFallback @ 0x1401BE128
 * Callers:
 *     Feature_3789714745__private_IsEnabledDeviceUsageNoInline @ 0x1401BE0EC (Feature_3789714745__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3789714745__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3789714745__private_descriptor);
}
