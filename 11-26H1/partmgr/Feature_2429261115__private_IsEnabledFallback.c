/*
 * XREFs of Feature_2429261115__private_IsEnabledFallback @ 0x14000EBC0
 * Callers:
 *     Feature_2429261115__private_IsEnabledDeviceUsageNoInline @ 0x14000EB84 (Feature_2429261115__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14000BCA8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2429261115__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_2429261115__private_descriptor);
}
