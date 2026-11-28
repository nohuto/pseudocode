/*
 * XREFs of ?DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z @ 0x18059DAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x18004D388 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180570478 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ @ 0x18059D944 (--1UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAAXXZ @ 0x18059E05C (-StartActivity@UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall UserPinnedTileManager::DeletePinnedItem(UserPinnedTileManager *this, struct ITileInfo *a2)
{
  struct AppResolverTelemetry *v3; // rax
  int ShellProperty; // eax
  unsigned int v5; // ebx
  HRESULT Instance; // eax
  __int64 v7; // rdi
  int v8; // eax
  HRESULT Error; // eax
  __int64 v10; // rdx
  const char *v11; // r9
  LPITEMIDLIST v12; // rcx
  _BYTE v14[80]; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-80h] BYREF
  BOOL SecuritySet[2]; // [rsp+88h] [rbp-78h] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v18; // [rsp+98h] [rbp-68h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  _QWORD v21[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]

  v3 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v21,
    *((_QWORD *)v3 + 1),
    (__int64)"UPTM_DeleteUserPinnedTileShortcut");
  v21[0] = &AppResolverTelemetry::UPTM_DeleteUserPinnedTileShortcut::`vftable';
  AppResolverTelemetry::UPTM_DeleteUserPinnedTileShortcut::StartActivity((AppResolverTelemetry::UPTM_DeleteUserPinnedTileShortcut *)v21);
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v14,
    a2);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
                    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v14,
                    5u,
                    &v18);
  v5 = ShellProperty;
  if ( ShellProperty >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 1u,
                 &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
                 (LPVOID *)SecuritySet);
    v5 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x133,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)Instance);
LABEL_18:
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)SecuritySet);
      goto LABEL_19;
    }
    punk = 0LL;
    v7 = *(_QWORD *)SecuritySet;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&punk);
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, IUnknown **))(*(_QWORD *)v7 + 128LL))(v7, v18, &punk);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x135,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_17:
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&punk);
      goto LABEL_18;
    }
    ppidl = 0LL;
    Error = SHGetIDListFromObject(punk, &ppidl);
    v5 = Error;
    if ( Error >= 0 )
    {
      if ( SHGetPathFromIDListEx(ppidl, pszPath, 0x104u, 2)
        || (Error = ResultFromKnownLastError(), v5 = Error, Error >= 0) )
      {
        if ( !DeleteFileW(pszPath) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x13A,
            (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
            v11);
        wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v21, 0);
        v5 = 0;
        goto LABEL_16;
      }
      v10 = 313LL;
    }
    else
    {
      v10 = 311LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
      (const char *)(unsigned int)Error);
LABEL_16:
    v12 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v12);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x131,
    (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
    (const char *)(unsigned int)ShellProperty);
LABEL_19:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v14);
  AppResolverTelemetry::UPTM_DeleteUserPinnedTileShortcut::~UPTM_DeleteUserPinnedTileShortcut((AppResolverTelemetry::UPTM_DeleteUserPinnedTileShortcut *)v21);
  return v5;
}
