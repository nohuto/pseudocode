/*
 * XREFs of wil_details_FeatureReporting_ReportVariantUsageToService
 * Callers:
 *     Feature_AdaptiveHibernateEnhancements__private_GetVariant
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 */

__int64 __fastcall wil_details_FeatureReporting_ReportVariantUsageToService(__int64 a1, unsigned __int64 a2)
{
  char v2; // di
  char v3; // bl
  __int64 result; // rax
  int v5; // [rsp+70h] [rbp+18h] BYREF

  v5 = 2;
  v2 = ((unsigned int)a2 >> 12) & 0x3F;
  v3 = a2;
  result = wil_details_FeatureReporting_ReportUsageToServiceDirect(
             (__int64)&Feature_AdaptiveHibernateEnhancements__private_descriptor,
             a2,
             ((unsigned int)a2 >> 12) & 0x3F | 0x140,
             1u);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      return guard_dispatch_icall_no_overrides(
               48709785LL,
               &Feature_AdaptiveHibernateEnhancements_logged_traits,
               0LL,
               v3 & 1,
               0LL,
               &v5,
               v2,
               1LL);
    }
  }
  return result;
}
