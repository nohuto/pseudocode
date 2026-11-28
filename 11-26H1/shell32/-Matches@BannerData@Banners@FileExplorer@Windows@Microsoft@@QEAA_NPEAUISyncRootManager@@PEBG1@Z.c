/*
 * XREFs of ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1801B19B0
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x1800FF980 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x1800FF07C (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F0204 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x18023821C (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x180595368 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  bool v8; // bl
  LPCWCH *v10; // rsi
  __int64 v11; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v12; // rcx
  LPCWCH *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // r8
  void **v16; // rax
  unsigned int v17; // eax
  int v18; // ebx
  int (__fastcall *v19)(struct ISyncRootManager *, _QWORD, _QWORD, void **); // rbx
  void **v20; // rax
  void *v21; // [rsp+30h] [rbp-48h] BYREF

  v8 = 0;
  if ( !*((_BYTE *)this + 312) )
  {
    v10 = (LPCWCH *)*((_QWORD *)this + 26);
    v11 = *((_QWORD *)this + 27);
    v12 = (Microsoft::Windows::FileExplorer::Banners::BannerSettings *)(3 * v11);
    v13 = &v10[3 * v11];
    while ( 1 )
    {
      if ( v10 == v13 )
        return v8;
      if ( *((_BYTE *)this + 241)
        && (Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v12),
            (unsigned __int8)Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
                               &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
                               *((unsigned int *)this + 51),
                               *((_QWORD *)this + 4),
                               *((_QWORD *)this + 19))) )
      {
        LOBYTE(v15) = 3;
        v8 = 1;
        LOBYTE(v14) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
          v14,
          v15);
        if ( *((_BYTE *)this + 240) && a3 )
        {
          v21 = 0LL;
          v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v21);
          SHGetKnownFolderPath(&FOLDERID_Desktop, 0, 0LL, (PWSTR *)v16);
          v17 = PathComparePaths(v21, a3) & 4;
          if ( !v17 || ((v17 - 1LL) & v17) != 0 )
            v8 = 0;
LABEL_13:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v21);
          goto LABEL_14;
        }
        if ( CompareStringOrdinal(*((LPCWCH *)this + 19), -1, L"systemRoot", -1, 1) == 2 )
          v8 = IsDefaultNavigationTarget(a4);
        else
          v8 = CompareStringOrdinal(*v10, -1, a4, -1, 1) == 2;
      }
      else if ( a3 )
      {
        v18 = *((_BYTE *)this + 201) != 0 ? 10 : 2;
        if ( ((unsigned int)PathComparePaths(*v10, a3) & v18) == 0 )
        {
          v8 = 0;
          goto LABEL_25;
        }
        v21 = 0LL;
        v19 = *(int (__fastcall **)(struct ISyncRootManager *, _QWORD, _QWORD, void **))(*(_QWORD *)a2 + 136LL);
        v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v21);
        v8 = v19(a2, *((_QWORD *)this + 1), 0LL, v20) >= 0 && (PathComparePaths(v21, *v10) & 0xA) != 0;
        goto LABEL_13;
      }
LABEL_14:
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 67);
        return v8;
      }
LABEL_25:
      v10 += 3;
    }
  }
  return v8;
}
