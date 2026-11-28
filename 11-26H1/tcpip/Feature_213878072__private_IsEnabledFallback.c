/*
 * XREFs of Feature_213878072__private_IsEnabledFallback @ 0x14017D008
 * Callers:
 *     Feature_213878072__private_IsEnabledDeviceUsageNoInline @ 0x14017CFCC (Feature_213878072__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_213878072__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_213878072__private_descriptor);
}
