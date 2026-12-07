/*
 * XREFs of ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char v8; // bl
  LPCWCH *v10; // rsi
  __int64 v11; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v12; // rcx
  LPCWCH *v13; // r15
  void **v14; // rax
  unsigned int v15; // eax
  int v16; // ebx
  int (__fastcall *v17)(struct ISyncRootManager *, _QWORD, _QWORD, void **); // rbx
  void **v18; // rax
  __int64 v19; // [rsp+30h] [rbp-48h] BYREF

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
      {
        return v8;
      }
      if ( *((_BYTE *)this + 241)
        && (Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v12),
            Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
              (__int64)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
              *((_DWORD *)this + 51),
              *((const WCHAR **)this + 4),
              *((_QWORD *)this + 19))) )
      {
        v8 = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
          1u,
          3u);
        if ( *((_BYTE *)this + 240) && a3 )
        {
          v19 = 0LL;
          v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v19);
          SHGetKnownFolderPath(&FOLDERID_Desktop, 0, 0LL, (PWSTR *)v14);
          v15 = PathComparePaths(v19, (__int64)a3) & 4;
          if ( !v15 || ((v15 - 1LL) & v15) != 0 )
          {
            v8 = 0;
          }
LABEL_13:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v19);
          goto LABEL_14;
        }
        if ( CompareStringOrdinal(*((LPCWCH *)this + 19), -1, L"systemRoot", -1, 1) == 2 )
        {
          v8 = IsDefaultNavigationTarget(a4);
        }
        else
        {
          v8 = CompareStringOrdinal(*v10, -1, a4, -1, 1) == 2;
        }
      }
      else if ( a3 )
      {
        v16 = *((_BYTE *)this + 201) != 0 ? 10 : 2;
        if ( ((unsigned int)PathComparePaths((__int64)*v10, (__int64)a3) & v16) == 0 )
        {
          v8 = 0;
          goto LABEL_25;
        }
        v19 = 0LL;
        v17 = *(int (__fastcall **)(struct ISyncRootManager *, _QWORD, _QWORD, void **))(*(_QWORD *)a2 + 136LL);
        v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v19);
        v8 = v17(a2, *((_QWORD *)this + 1), 0LL, v18) >= 0 && (PathComparePaths(v19, (__int64)*v10) & 0xA) != 0;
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
