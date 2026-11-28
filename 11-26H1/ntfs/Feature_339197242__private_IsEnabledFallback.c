/*
 * XREFs of Feature_339197242__private_IsEnabledFallback @ 0x14004DD24
 * Callers:
 *     Feature_339197242__private_IsEnabledDeviceUsageNoInline @ 0x14004DCE8 (Feature_339197242__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003EE54 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_339197242__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_339197242__private_descriptor);
}
