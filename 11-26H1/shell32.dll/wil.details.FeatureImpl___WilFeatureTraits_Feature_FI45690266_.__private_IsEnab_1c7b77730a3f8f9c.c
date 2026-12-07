/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z
 *     ?GetScopeAndSubQueries@LibraryQueryFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z
 *     CreateSearchOnAnyFolder
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  wil::details *v2; // rcx
  unsigned __int8 v3; // bl
  unsigned int v4; // r8d
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  __int64 v9; // [rsp+28h] [rbp-50h]
  int v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::GetCachedFeatureEnabledState(
    (wil::details *)a1,
    &v11);
  v3 = v11 & 1;
  v4 = *(_DWORD *)Feature_FI45690266__descriptor;
  if ( (*(_DWORD *)Feature_FI45690266__descriptor & 4) == 0 )
  {
    v12 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::GetCachedFeatureEnabledState(v2, &v12);
    v4 = v12;
  }
  LODWORD(v11) = 0;
  WORD2(v11) = 2;
  LODWORD(v12) = 3;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       a1 + 2,
                       0x2B92D9Au,
                       (v4 >> 10) & 1,
                       (v4 >> 11) & 1,
                       (4 * (v3 ^ 1)) | 2u,
                       v9,
                       1,
                       2)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(v10) = 0;
    g_wil_details_pfnFeatureLoggingHook(45690266LL, &v11, 0LL, v3, &v12, 0LL, v10, 1LL);
  }
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
    {
      break;
    }
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_FI45690266__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}
