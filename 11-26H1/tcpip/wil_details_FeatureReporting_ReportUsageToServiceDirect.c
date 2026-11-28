/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x14015A0E8
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x14015A058 (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x140159EC4 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int16 v5; // bx
  _DWORD *v8; // rax
  ULONG v9; // eax
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v13; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+60h] [rbp-38h]

  v5 = a2;
  v8 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v12,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2),
         a4);
  v13 = *(_OWORD *)v8;
  v14 = *((_QWORD *)v8 + 2);
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), a3, a4, *(_QWORD *)(a1 + 8), &v13);
  if ( (v5 & 0x400) != 0 && a3 != 254 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = v9;
    FeatureUsageReport.ReportingKind = a3;
    if ( (v5 & 0x800) != 0 )
      FeatureUsageReport.ReportingOptions |= 1u;
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  return (_DWORD)v14 == 0;
}
