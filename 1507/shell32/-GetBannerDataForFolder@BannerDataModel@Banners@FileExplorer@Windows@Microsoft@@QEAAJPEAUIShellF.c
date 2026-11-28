/*
 * XREFs of ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x1805D7374
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1805D6E3C (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetItemFromObject @ 0x180088AF0 (SHGetItemFromObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18031B494 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CDC40 (-GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1SearchTerm@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1805D72B0 (--1SearchTerm@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJAEBUSearchTerm@2345@QEAPEAVBannerData@2345@@Z @ 0x1805D72D8 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJAEBUSearchTerm@2345@QEAPEAVBa.c)
 *     ?GetSearchTerm@BannerData@Banners@FileExplorer@Windows@Microsoft@@SA?BUSearchTerm@2345@PEBG0@Z @ 0x1805D75FC (-GetSearchTerm@BannerData@Banners@FileExplorer@Windows@Microsoft@@SA-BUSearchTerm@2345@PEBG0@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        IUnknown *a2,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a3)
{
  const char *v5; // r9
  HRESULT v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdi
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v11; // rcx
  struct IShellItem *v12; // rdx
  void **v13; // r9
  int SyncRootShellItem; // eax
  __int64 v15; // rdi
  int v16; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v17; // rcx
  int v18; // eax
  struct _GUID v19; // [rsp+20h] [rbp-79h] BYREF
  __int64 v20; // [rsp+30h] [rbp-69h] BYREF
  __int64 v21; // [rsp+38h] [rbp-61h]
  __int64 v22; // [rsp+40h] [rbp-59h]
  __int64 v23; // [rsp+48h] [rbp-51h] BYREF
  __int64 v24; // [rsp+50h] [rbp-49h]
  __int64 v25; // [rsp+58h] [rbp-41h]
  _BYTE v26[56]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v27[56]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a3 = 0LL;
  if ( !InitOnceExecuteOnce(&stru_18071A7E0, (PINIT_ONCE_FN)sub_1805D7060, &datamodel, 0LL) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0xF8,
             (__int64)"shell\\shell32\\banners\\datamodel.cpp",
             v5);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  *(_QWORD *)v19.Data4 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v19.Data4);
  v7 = SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v19.Data4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = *(_QWORD *)v19.Data4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 40LL))(v10, 2147647488LL, &v23);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 253LL;
      goto LABEL_7;
    }
    Microsoft::Windows::FileExplorer::Banners::BannerData::GetSearchTerm(v27, v23, 0LL);
    if ( (int)Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
                v11,
                (const struct Microsoft::Windows::FileExplorer::Banners::SearchTerm *)v27,
                a3) < 0 )
    {
      *(_QWORD *)&v19.Data1 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v19);
      SyncRootShellItem = Windows::Internal::SyncRootHelpers::GetSyncRootShellItem(
                            *(struct IShellItem **)v19.Data4,
                            v12,
                            &v19,
                            v13);
      v8 = SyncRootShellItem;
      if ( SyncRootShellItem < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x106,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)SyncRootShellItem);
LABEL_16:
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v19);
LABEL_19:
        Microsoft::Windows::FileExplorer::Banners::SearchTerm::~SearchTerm((Microsoft::Windows::FileExplorer::Banners::SearchTerm *)v27);
        goto LABEL_20;
      }
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v15 = *(_QWORD *)&v19.Data1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v15 + 40LL))(v15, 2147647488LL, &v20);
      v8 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x108,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v16);
LABEL_15:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        goto LABEL_16;
      }
      Microsoft::Windows::FileExplorer::Banners::BannerData::GetSearchTerm(v26, v23, v20);
      v18 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
              v17,
              (const struct Microsoft::Windows::FileExplorer::Banners::SearchTerm *)v26,
              a3);
      v8 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x10E,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::Windows::FileExplorer::Banners::SearchTerm::~SearchTerm((Microsoft::Windows::FileExplorer::Banners::SearchTerm *)v26);
        goto LABEL_15;
      }
      Microsoft::Windows::FileExplorer::Banners::SearchTerm::~SearchTerm((Microsoft::Windows::FileExplorer::Banners::SearchTerm *)v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v19);
    }
    v8 = 0;
    goto LABEL_19;
  }
  v9 = 252LL;
LABEL_7:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v7);
LABEL_20:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v19.Data4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  return v8;
}
