/*
 * XREFs of Feature_62623033__private_IsEnabledFallback @ 0x140199498
 * Callers:
 *     Feature_62623033__private_IsEnabledDeviceUsageNoInline @ 0x14019945C (Feature_62623033__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_62623033__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_62623033__private_descriptor);
}
