/*
 * XREFs of Feature_UHSSRI01__private_IsEnabledFallback @ 0x1800201B8
 * Callers:
 *     Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline @ 0x18002017C (Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x180021DE8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_UHSSRI01__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_UHSSRI01__private_descriptor);
}
