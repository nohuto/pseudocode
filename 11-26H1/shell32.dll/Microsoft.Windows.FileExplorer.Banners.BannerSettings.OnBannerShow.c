/*
 * XREFs of ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 * Callees:
 *     ??$_Add@$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PEA_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(
        __int64 a1,
        int a2,
        WCHAR *a3,
        _WORD *a4)
{
  int v8; // eax
  __int64 v9; // rax
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v14; // rcx
  int v15; // eax
  int v16; // edi
  int v17; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v18; // rcx
  __int64 v19; // rdx
  unsigned __int64 v20; // r8
  RTL_SRWLOCK *v22[2]; // [rsp+20h] [rbp-49h] BYREF
  void *v23; // [rsp+30h] [rbp-39h] BYREF
  __int64 v24; // [rsp+38h] [rbp-31h] BYREF
  __int128 v25; // [rsp+40h] [rbp-29h]
  __time64_t v26; // [rsp+50h] [rbp-19h]
  int v27; // [rsp+58h] [rbp-11h]
  __int128 v28; // [rsp+60h] [rbp-9h] BYREF
  __int64 v29; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v8 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime(
         (RTL_SRWLOCK *)a1,
         a2,
         a3,
         (__int64)a4);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1311LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v8);
  }
  wil::AcquireSRWLockExclusive(v22, (RTL_SRWLOCK *)(a1 + 16));
  v9 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, a2, (__int64)a4);
  v10 = (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v9;
  if ( !v9 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    LODWORD(v23) = a2;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v28,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1325LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData(&v23);
      v12 = v16;
      goto LABEL_20;
    }
    v26 = _time64(0LL);
    v27 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      1u,
      0);
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v24,
            a4,
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v17;
    if ( v17 >= 0 )
    {
      v17 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
              v18,
              (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v23,
              0);
      v12 = v17;
      if ( v17 >= 0 )
      {
        v17 = CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_Add<Microsoft::Windows::FileExplorer::Banners::BannerMetaData &&>(
                (__int64 *)(a1 + 24),
                (__int64)&v23,
                v20);
        v12 = v17;
        if ( v17 >= 0 )
        {
          Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData(&v23);
          goto LABEL_19;
        }
        v19 = 1333LL;
      }
      else
      {
        v19 = 1332LL;
      }
    }
    else
    {
      v19 = 1330LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData(&v23);
    goto LABEL_20;
  }
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v9 + 48,
          a3,
          0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *((_QWORD *)v10 + 4) = _time64(0LL);
    v11 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v14, v10, 0);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 1319LL;
      goto LABEL_8;
    }
LABEL_19:
    v12 = 0;
    goto LABEL_20;
  }
  v13 = 1317LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v11);
LABEL_20:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v22);
  return v12;
}
