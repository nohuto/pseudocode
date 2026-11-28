/*
 * XREFs of Feature_708806969__private_IsEnabledFallback @ 0x14019DD74
 * Callers:
 *     Feature_708806969__private_IsEnabledDeviceUsageNoInline @ 0x14019DD38 (Feature_708806969__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_708806969__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_708806969__private_descriptor);
}
