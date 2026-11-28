/*
 * XREFs of Feature_FWPS_BugFixes_25B__private_IsEnabledFallback @ 0x140151320
 * Callers:
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x1401512E4 (Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_FWPS_BugFixes_25B__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_FWPS_BugFixes_25B__private_descriptor);
}
