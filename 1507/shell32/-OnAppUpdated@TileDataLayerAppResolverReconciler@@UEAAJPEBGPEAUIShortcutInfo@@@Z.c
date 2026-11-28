/*
 * XREFs of ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@@Z @ 0x1805B18B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180007A6C (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x18004C474 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CensorAppID @ 0x180505374 (CensorAppID.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 *     ??$TAR_DesktopTileUpdated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z @ 0x1805AC9BC (--$TAR_DesktopTileUpdated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1805ACFE8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1805B1268 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2044 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::OnAppUpdated(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        struct IShortcutInfo *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // r15d
  TileDataLayerAppResolverReconciler *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rax
  __int64 *v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // rax
  const WCHAR *v18; // rax
  const WCHAR *v19; // rax
  LPWSTR v20; // rbx
  const char *v21; // rax
  RTL_SRWLOCK *v23[2]; // [rsp+40h] [rbp-79h] BYREF
  __int128 v24; // [rsp+50h] [rbp-69h] BYREF
  __int64 v25[2]; // [rsp+60h] [rbp-59h] BYREF
  __int128 v26; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v27[80]; // [rsp+80h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v6 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized((TileDataLayerAppResolverReconciler *)((char *)this - 24));
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 64LL))(*((_QWORD *)this + 8));
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 601LL;
      goto LABEL_3;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 11, v23);
    v25[0] = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v25);
    v9 = (*(__int64 (__fastcall **)(char *, const unsigned __int16 *, __int64 *))(*((_QWORD *)this + 1) + 24LL))(
           (char *)this + 8,
           a2,
           v25);
    if ( v9 < 0 )
    {
      v19 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 32LL))(a3);
      v20 = CensorAppID(v19);
      v21 = (const char *)CensorAppID(a2);
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        624LL,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v9,
        (int)"Old appID: %ws, New appID: %ws",
        v21,
        v20);
    }
    else
    {
      TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v27);
      v11 = TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
              v10,
              (struct TileDataLayerItemWrappers::TDLTileInfoHelper *)v27,
              a3,
              0LL);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 610LL;
LABEL_15:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v12,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v11);
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v27);
LABEL_20:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v25);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v23);
        return v7;
      }
      v11 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v27,
              *((struct ITileManager **)this + 13),
              *((struct IVisualElementEnumerator **)this + 12));
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 611LL;
        goto LABEL_15;
      }
      v13 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25[0] + 32LL))(v25[0], &v26);
      if ( v13 >= 0 )
      {
        v14 = *(_QWORD *)a3;
        v15 = (__int64 *)*((_QWORD *)this + 8);
        v24 = v26;
        v16 = *v15;
        v17 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(v14 + 32))(a3);
        v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *))(v16 + 32))(v15, v17, &v24);
        v7 = v11;
        if ( v11 < 0 )
        {
          v12 = 616LL;
          goto LABEL_15;
        }
        v18 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 32LL))(a3);
        *(_QWORD *)&v24 = CensorAppID(v18);
        AppResolverTelemetry::TAR_DesktopTileUpdated<unsigned short const *,_GUID &>((LPCWSTR *)&v24, &v26);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          613LL,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v13);
      }
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v27);
    }
    v7 = v9;
    goto LABEL_20;
  }
  v8 = 600LL;
LABEL_3:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
