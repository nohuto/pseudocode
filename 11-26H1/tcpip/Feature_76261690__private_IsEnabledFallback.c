/*
 * XREFs of Feature_76261690__private_IsEnabledFallback @ 0x14018B0F4
 * Callers:
 *     Feature_76261690__private_IsEnabledDeviceUsageNoInline @ 0x14018B0B8 (Feature_76261690__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_76261690__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_76261690__private_descriptor);
}
