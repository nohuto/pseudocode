/*
 * XREFs of Feature_1160658232__private_IsEnabledFallback @ 0x140194D88
 * Callers:
 *     Feature_1160658232__private_IsEnabledDeviceUsageNoInline @ 0x140194D4C (Feature_1160658232__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1160658232__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1160658232__private_descriptor);
}
