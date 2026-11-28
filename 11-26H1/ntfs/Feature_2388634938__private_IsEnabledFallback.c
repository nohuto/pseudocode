/*
 * XREFs of Feature_2388634938__private_IsEnabledFallback @ 0x14004DCCC
 * Callers:
 *     Feature_2388634938__private_IsEnabledDeviceUsageNoInline @ 0x14004DC90 (Feature_2388634938__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2388634938__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2388634938__private_descriptor);
}
