/*
 * XREFs of Feature_1285528889__private_IsEnabledFallback @ 0x14004B5D0
 * Callers:
 *     Feature_1285528889__private_IsEnabledDeviceUsageNoInline @ 0x14004B594 (Feature_1285528889__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1285528889__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1285528889__private_descriptor);
}
