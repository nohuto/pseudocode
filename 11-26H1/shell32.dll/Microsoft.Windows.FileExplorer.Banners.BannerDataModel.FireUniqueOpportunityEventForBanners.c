/*
 * XREFs of ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  char v8; // r14
  bool v9; // di
  int (__fastcall *v10)(struct ISyncRootManager *, const unsigned __int16 *, __int64 *, _QWORD, int *); // rbx
  __int64 v11; // rcx
  int v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( a5 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
      1u,
      0);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
      1u,
      2u);
  }
  else
  {
    v8 = IsDefaultNavigationTarget(a4);
    v12 = 0;
    v13 = 0LL;
    v9 = 0;
    if ( a3 )
    {
      v10 = *(int (__fastcall **)(struct ISyncRootManager *, const unsigned __int16 *, __int64 *, _QWORD, int *))(*(_QWORD *)a2 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      if ( v10(a2, a3, &v13, 0LL, &v12) >= 0 && (v12 & 2) != 0 )
      {
        pclsid = 0LL;
        if ( CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid) >= 0 )
        {
          v9 = (*(unsigned int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v13 + 328LL))(v13, &pclsid) == 2;
        }
      }
    }
    if ( v8 || v9 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        1u,
        2u);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        1u,
        0x65u);
    }
    v11 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
}
