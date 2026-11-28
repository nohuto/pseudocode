/*
 * XREFs of Feature_1957067067__private_IsEnabledFallback @ 0x1401783C8
 * Callers:
 *     Feature_1957067067__private_IsEnabledDeviceUsageNoInline @ 0x14017838C (Feature_1957067067__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1957067067__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1957067067__private_descriptor);
}
