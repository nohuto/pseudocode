/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x14000B944
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x14000B8BC (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x14000B738 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140011D20 (_guard_dispatch_icall.c)
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned int v5; // edi
  int *v6; // rax
  ULONG v7; // eax
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[24]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h]

  v3 = a2;
  v5 = a3;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v10,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2));
  v11 = *(_OWORD *)v6;
  v12 = *((_QWORD *)v6 + 2);
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v5, 1LL, *(_QWORD *)(a1 + 8), &v11);
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    v7 = *(_DWORD *)(a1 + 24);
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = v7;
    FeatureUsageReport.ReportingKind = v5;
    if ( (v3 & 0x800) != 0 )
      FeatureUsageReport.ReportingOptions |= 1u;
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  return (_DWORD)v12 == 0;
}
