/*
 * XREFs of Feature_3389489465__private_IsEnabledFallback @ 0x14005238C
 * Callers:
 *     Feature_3389489465__private_IsEnabledDeviceUsageNoInline @ 0x140052350 (Feature_3389489465__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3389489465__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3389489465__private_descriptor);
}
