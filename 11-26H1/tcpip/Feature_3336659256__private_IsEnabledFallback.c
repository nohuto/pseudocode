/*
 * XREFs of Feature_3336659256__private_IsEnabledFallback @ 0x14019216C
 * Callers:
 *     Feature_3336659256__private_IsEnabledDeviceUsageNoInline @ 0x140192130 (Feature_3336659256__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3336659256__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3336659256__private_descriptor);
}
