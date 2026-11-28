/*
 * XREFs of Feature_1253017912__private_IsEnabledFallback @ 0x1800228C8
 * Callers:
 *     Feature_1253017912__private_IsEnabledDeviceUsageNoInline @ 0x18002288C (Feature_1253017912__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x180021DE8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1253017912__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1253017912__private_descriptor);
}
