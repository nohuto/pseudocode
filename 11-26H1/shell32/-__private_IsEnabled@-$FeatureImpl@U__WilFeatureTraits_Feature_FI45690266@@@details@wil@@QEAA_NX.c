/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ @ 0x1801F9E48
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x180070EE0 (-UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180078BE4 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18009D240 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x180266A84 (CreateSearchOnAnyFolder.c)
 *     ?GetScopeAndSubQueries@LibraryQueryFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18047E800 (-GetScopeAndSubQueries@LibraryQueryFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUI.c)
 * Callees:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18001F968 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023A884 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(
        __int64 a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // bl
  unsigned int v4; // r8d
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  __int64 v9; // [rsp+28h] [rbp-50h]
  int v10; // [rsp+30h] [rbp-48h]
  int v11; // [rsp+50h] [rbp-28h] BYREF
  __int16 v12; // [rsp+54h] [rbp-24h]
  __int64 v13; // [rsp+58h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::GetCachedFeatureEnabledState(a1, &v11);
  v3 = v11 & 1;
  v4 = *(_DWORD *)Feature_FI45690266__descriptor;
  if ( (*(_DWORD *)Feature_FI45690266__descriptor & 4) == 0 )
  {
    v13 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::GetCachedFeatureEnabledState(
                       v2,
                       &v13);
    v4 = v13;
  }
  v11 = 0;
  v12 = 2;
  LODWORD(v13) = 3;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       (volatile signed __int32 *)(a1 + 8),
                       0x2B92D9Au,
                       (v4 >> 10) & 1,
                       (v4 >> 11) & 1,
                       (4 * (v3 ^ 1)) | 2u,
                       v9,
                       1u,
                       2)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(v10) = 0;
    g_wil_details_pfnFeatureLoggingHook(45690266LL, &v11, 0LL, v3, &v13, 0LL, v10, 1LL);
  }
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_FI45690266__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}
