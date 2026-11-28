/*
 * XREFs of Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledFallback @ 0x140194DE0
 * Callers:
 *     Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline @ 0x140194DA4 (Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_DPT_K2_RouteTimer_ReInit__private_descriptor);
}
