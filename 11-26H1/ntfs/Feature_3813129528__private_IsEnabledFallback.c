/*
 * XREFs of Feature_3813129528__private_IsEnabledFallback @ 0x14004D2DC
 * Callers:
 *     Feature_3813129528__private_IsEnabledDeviceUsageNoInline @ 0x14004D2A0 (Feature_3813129528__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3813129528__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3813129528__private_descriptor);
}
