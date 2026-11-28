/*
 * XREFs of ?GetTileForShellItem@TileDataLayerAppResolverReconciler@@UEAAJPEAUIShellItem@@PEAPEAUITileInfo@@@Z @ 0x1805B0910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::GetTileForShellItem(
        TileDataLayerAppResolverReconciler *this,
        struct IShellItem *a2,
        struct ITileInfo **a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdi
  HRESULT Instance; // eax
  __int64 v10; // rdi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v13; // [rsp+38h] [rbp-61h] BYREF
  __int64 v14; // [rsp+40h] [rbp-59h] BYREF
  __int64 v15; // [rsp+48h] [rbp-51h]
  __int64 v16; // [rsp+50h] [rbp-49h]
  void *v17[10]; // [rsp+60h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v17, "TAR_GetTileForShellItem");
  *a3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v13);
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x32E,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_13;
  }
  v8 = v13;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v8 + 136LL))(
         v8,
         &PKEY_AppUserModel_ID,
         &v14) < 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 1u,
                 &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
                 (LPVOID *)SecuritySet);
    v7 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x334,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)Instance);
LABEL_7:
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)SecuritySet);
      goto LABEL_13;
    }
    v10 = *(_QWORD *)SecuritySet;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, __int64 *))(*(_QWORD *)v10 + 120LL))(v10, a2, &v14);
    if ( v7 < 0 )
      goto LABEL_7;
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)SecuritySet);
  }
  if ( v14 )
  {
    v7 = (*(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *, __int64, struct ITileInfo **))(*(_QWORD *)this + 32LL))(
           this,
           v14,
           a3);
    if ( v7 >= 0 )
      v7 = 0;
  }
  else
  {
    v7 = -2147023728;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v17);
  return (unsigned int)v7;
}
