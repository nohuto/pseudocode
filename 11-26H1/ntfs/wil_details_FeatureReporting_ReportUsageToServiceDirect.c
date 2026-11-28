/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x140023650
 * Callers:
 *     Feature_JunctionRedirectionTrust__private_ReportDeviceUsage @ 0x140023588 (Feature_JunctionRedirectionTrust__private_ReportDeviceUsage.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x14003E918 (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x14002373C (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x140043040 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        _RTL_FEATURE_USAGE_REPORT a2,
        __int64 a3)
{
  volatile signed __int32 *v3; // r10
  unsigned int v4; // esi
  unsigned int v5; // edi
  __int16 FeatureId; // bx
  ULONG v9; // eax
  int v10; // ecx
  signed __int32 i; // edx
  signed __int32 v12; // r9d
  signed __int32 v13; // eax
  int v14; // r8d
  unsigned __int32 v15; // eax
  int v16; // edx
  unsigned __int32 v17; // ett
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+60h] [rbp-10h]

  v3 = *(volatile signed __int32 **)(a1 + 8);
  v4 = a3;
  v5 = 0;
  FeatureUsageReport = a2;
  v20 = 0LL;
  FeatureId = a2.FeatureId;
  v19 = 0LL;
  if ( (_DWORD)a3 == 4 )
  {
LABEL_2:
    wil_details_FeatureReporting_IncrementUsageInCache(v3, (unsigned int)a3, a3, &v19);
  }
  else
  {
    switch ( (int)a3 )
    {
      case 0:
        goto LABEL_2;
      case 1:
      case 5:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v3, (unsigned int)a3, a3, &v19);
        break;
      case 2:
      case 3:
      case 6:
      case 7:
        v10 = 0;
        switch ( (_DWORD)a3 )
        {
          case 2:
            v10 = 2;
            break;
          case 3:
            v10 = 8;
            break;
          case 6:
            v10 = 4;
            break;
          case 7:
            v10 = 16;
            break;
        }
        for ( i = *v3; ; i = v13 )
        {
          v12 = i | v10 | 1;
          LODWORD(v20) = (i | v10) == i;
          if ( (i | v10) == i )
            v12 = i | v10;
          v13 = _InterlockedCompareExchange(v3, v12, i);
          if ( i == v13 )
            break;
        }
        LODWORD(v19) = (v12 & 1) != 0 && (i & 1) == 0;
        break;
      default:
        v14 = a3 - 320;
        if ( (int)(v4 - 320) >= 64 )
          goto LABEL_33;
        v15 = *((_DWORD *)v3 + 1);
        do
        {
          if ( (v15 & 0x10) == 0 || (v16 = 1, ((v15 >> 5) & 0x3F) != v14) )
            v16 = 0;
          LODWORD(v20) = v16;
          v17 = v15;
          v15 = _InterlockedCompareExchange(
                  v3 + 1,
                  v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)(32 * v14)) & 0x7E0 | 0x10,
                  v15);
        }
        while ( v17 != v15 );
        if ( !v16 )
        {
LABEL_33:
          *((_QWORD *)&v19 + 1) = __PAIR64__(*(unsigned int *)&FeatureUsageReport.ReportingKind, v4);
          DWORD1(v19) = 1;
        }
        break;
    }
  }
  v22 = v20;
  v21 = v19;
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v4, 1LL, *(_QWORD *)(a1 + 8), &v21);
  if ( (FeatureId & 0x400) != 0 && v4 != 254 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = v9;
    FeatureUsageReport.ReportingKind = v4;
    if ( (FeatureId & 0x800) != 0 )
      FeatureUsageReport.ReportingOptions |= 1u;
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  LOBYTE(v5) = (_DWORD)v22 == 0;
  return v5;
}
