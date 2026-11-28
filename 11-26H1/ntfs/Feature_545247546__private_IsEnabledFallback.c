/*
 * XREFs of Feature_545247546__private_IsEnabledFallback @ 0x140054FB8
 * Callers:
 *     Feature_545247546__private_IsEnabledDeviceUsageNoInline @ 0x140054F7C (Feature_545247546__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_545247546__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_545247546__private_descriptor);
}
