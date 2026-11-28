/*
 * XREFs of Feature_3634348345__private_IsEnabledFallback @ 0x14004DD7C
 * Callers:
 *     Feature_3634348345__private_IsEnabledDeviceUsageNoInline @ 0x14004DD40 (Feature_3634348345__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3634348345__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3634348345__private_descriptor);
}
