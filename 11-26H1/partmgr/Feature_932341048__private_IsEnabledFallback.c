/*
 * XREFs of Feature_932341048__private_IsEnabledFallback @ 0x14000CA4C
 * Callers:
 *     Feature_932341048__private_IsEnabledDeviceUsageNoInline @ 0x14000CA10 (Feature_932341048__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14000BCA8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_932341048__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_932341048__private_descriptor);
}
