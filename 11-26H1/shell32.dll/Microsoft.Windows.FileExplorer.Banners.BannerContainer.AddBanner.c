/*
 * XREFs of ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@AEBQEAVElement@DirectUI@@PEAPEAV78@@Z
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // edi
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  int updated; // eax
  struct DirectUI::Element *v17; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int8 v18[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_DWORD *)v18 = a2;
  v17 = 0LL;
  v4 = *(_QWORD *)(a1 + 304);
  if ( v4
    && (v5 = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v4,
               *(_DWORD *)(a1 + 292),
               v18),
        *(_DWORD *)v5 == 1) )
  {
    v6 = DirectUI::Element::Add(a1, *(_QWORD *)(v5 + 8));
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        244LL,
        (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
  }
  else
  {
    if ( a2 == 1 )
    {
      v9 = Microsoft::Windows::FileExplorer::Banners::BannerV1::Create(0LL, 0LL, &v17);
      v7 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          257LL,
          (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
          (const char *)(unsigned int)v9);
        if ( v17 )
        {
          LOBYTE(v10) = 1;
          DirectUI::Element::Destroy((__int64)v17, v10);
        }
        return v7;
      }
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersKFMTemplate>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BannersKFMTemplate>::GetImpl'::`2'::impl,
        1u);
      if ( a2 != 2 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        return 2147943568LL;
      }
      v11 = Microsoft::Windows::FileExplorer::Banners::BannerKFM::Create(0LL, 0LL, &v17);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          261LL,
          (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
          (const char *)(unsigned int)v11);
        if ( v17 )
        {
          LOBYTE(v12) = 1;
          DirectUI::Element::Destroy((__int64)v17, v12);
        }
        return v7;
      }
    }
    v13 = DirectUI::Element::Add(a1, (__int64)v17);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        268LL,
        (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)v13);
      if ( v17 )
      {
        LOBYTE(v15) = 1;
        DirectUI::Element::Destroy((__int64)v17, v15);
      }
      return v7;
    }
    updated = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                a1 + 288,
                v14,
                v18,
                &v17);
    v7 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        270LL,
        (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)updated);
      return v7;
    }
  }
  *(_DWORD *)(a1 + 280) = a2;
  return 0LL;
}
