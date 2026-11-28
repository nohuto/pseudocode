/*
 * XREFs of ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x1800FFB20
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x1800FF980 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FFC9C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QEAAX_NW.c)
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x18023821C (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  const unsigned __int16 *v6; // rsi
  struct ISyncRootManager *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rdx
  bool v12; // r14
  bool v13; // di
  int (__fastcall *v14)(struct ISyncRootManager *, const unsigned __int16 *, __int64 *, _QWORD, int *); // rbx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-20h] BYREF

  v6 = a3;
  v7 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
    a2,
    a3);
  if ( a5 )
  {
    LOBYTE(v8) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
      v8,
      0LL);
    LOBYTE(v9) = 2;
    LOBYTE(v10) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
      v10,
      v9);
  }
  else
  {
    v12 = IsDefaultNavigationTarget(a4);
    v21 = 0;
    v22 = 0LL;
    v13 = 0;
    if ( v6 )
    {
      v14 = *(int (__fastcall **)(struct ISyncRootManager *, const unsigned __int16 *, __int64 *, _QWORD, int *))(*(_QWORD *)v7 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      if ( v14(v7, v6, &v22, 0LL, &v21) >= 0 && (v21 & 2) != 0 )
      {
        pclsid = 0LL;
        if ( CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid) >= 0 )
          v13 = (*(unsigned int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v22 + 328LL))(v22, &pclsid) == 2;
      }
    }
    if ( v12 || v13 )
    {
      LOBYTE(v11) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        v11,
        0LL);
      LOBYTE(v15) = 2;
      LOBYTE(v16) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        v16,
        v15);
      LOBYTE(v17) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        v17,
        0LL);
      LOBYTE(v18) = 101;
      LOBYTE(v19) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        v19,
        v18);
    }
    v20 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
}
