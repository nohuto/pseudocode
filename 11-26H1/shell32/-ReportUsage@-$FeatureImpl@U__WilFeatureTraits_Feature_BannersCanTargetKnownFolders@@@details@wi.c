/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F0204
 * Callers:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x1800FF07C (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1801B19B0 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x180266F9C (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     _lambda_32894bb98987ed437aba01641d908103_::operator() @ 0x180594928 (_lambda_32894bb98987ed437aba01641d908103_--operator().c)
 *     _lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator() @ 0x180594A80 (_lambda_890f9a1dfd8cfcad5ebb5694362c69f5_--operator().c)
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x180594C90 (-AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z @ 0x1805963B0 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001F2C4 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180595A2C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFol.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  __int64 v7; // [rsp+40h] [rbp-48h] BYREF
  int v8; // [rsp+48h] [rbp-40h] BYREF
  __int16 v9; // [rsp+4Ch] [rbp-3Ch]

  v3 = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_BannersCanTargetKnownFolders__descriptor;
  if ( (*(_DWORD *)Feature_BannersCanTargetKnownFolders__descriptor & 4) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetCachedFeatureEnabledState(
                      a1,
                      &v7);
    v6 = v7;
  }
  v8 = 4;
  v9 = 3;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x1067B86u,
    (v6 >> 10) & 1,
    (v6 >> 11) & 1,
    (__int64)&v8,
    v5,
    v3,
    1LL);
}
