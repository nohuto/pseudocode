/*
 * XREFs of wil_details_FeatureReporting_ReportVariantUsageToService
 * Callers:
 *     Feature_HSHELL_IAM_Delivery__private_GetVariant
 * Callees:
 *     _guard_dispatch_icall
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 */

__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportVariantUsageToService(
        __int64 a1,
        _RTL_FEATURE_USAGE_REPORT a2))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  char v2; // di
  char FeatureId; // bl
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v5; // [rsp+70h] [rbp+18h] BYREF

  v5 = 2;
  v2 = (a2.FeatureId >> 12) & 0x3F;
  FeatureId = a2.FeatureId;
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     (__int64)&Feature_HSHELL_IAM_Delivery__private_descriptor,
                                                                                                     a2,
                                                                                                     ((a2.FeatureId >> 12) & 0x3F) + 320,
                                                                                                     1u);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(39786106LL, &Feature_HSHELL_IAM_Delivery_logged_traits, 0LL, FeatureId & 1, 0LL, &v5, v2, 1LL);
    }
  }
  return result;
}
