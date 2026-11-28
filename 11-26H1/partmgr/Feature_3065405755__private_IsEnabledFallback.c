/*
 * XREFs of Feature_3065405755__private_IsEnabledFallback @ 0x14000FE78
 * Callers:
 *     Feature_3065405755__private_IsEnabledDeviceUsageNoInline @ 0x14000FE3C (Feature_3065405755__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14000BCA8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3065405755__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3065405755__private_descriptor);
}
