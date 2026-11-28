/*
 * XREFs of Feature_508266809__private_IsEnabledFallback @ 0x140056FE8
 * Callers:
 *     Feature_508266809__private_IsEnabledDeviceUsageNoInline @ 0x140056FAC (Feature_508266809__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_508266809__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_508266809__private_descriptor);
}
