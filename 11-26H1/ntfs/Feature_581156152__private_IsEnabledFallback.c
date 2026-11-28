/*
 * XREFs of Feature_581156152__private_IsEnabledFallback @ 0x14004A568
 * Callers:
 *     Feature_581156152__private_IsEnabledDeviceUsageNoInline @ 0x14004A52C (Feature_581156152__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_581156152__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_581156152__private_descriptor);
}
