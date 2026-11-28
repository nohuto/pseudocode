/*
 * XREFs of Feature_1951382843__private_IsEnabledFallback @ 0x140046D74
 * Callers:
 *     Feature_1951382843__private_IsEnabledDeviceUsageNoInline @ 0x140046D38 (Feature_1951382843__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1951382843__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1951382843__private_descriptor);
}
