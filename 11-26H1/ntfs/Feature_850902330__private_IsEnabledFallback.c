/*
 * XREFs of Feature_850902330__private_IsEnabledFallback @ 0x14004D38C
 * Callers:
 *     Feature_850902330__private_IsEnabledDeviceUsageNoInline @ 0x14004D350 (Feature_850902330__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_850902330__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_850902330__private_descriptor);
}
