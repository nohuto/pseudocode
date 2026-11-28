/*
 * XREFs of Feature_2879807807__private_IsEnabledFallback @ 0x140012A70
 * Callers:
 *     Feature_2879807807__private_IsEnabledDeviceUsageNoInline @ 0x140012A34 (Feature_2879807807__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140013180 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2879807807__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2879807807__private_descriptor);
}
