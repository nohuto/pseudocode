/*
 * XREFs of ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B12AC
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_984fda7701ac9b0436ed9013d3025b9c_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_984fda7701ac9b0436ed9013d3025b9c_@@@Z @ 0x1805A9FEC (--$EnumerateAllTiles@V_lambda_984fda7701ac9b0436ed9013d3025b9c_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     sub_1805AE314 @ 0x1805AE314 (sub_1805AE314.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z @ 0x180006320 (-AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180007A6C (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x180007A94 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x18004D018 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1800ABAC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CensorAppID @ 0x180505374 (CensorAppID.c)
 *     ??$EnumerateAllStartTiles@V_lambda_d5cbd1c35c5ca050fb1b4b8e26ab9ec8_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_d5cbd1c35c5ca050fb1b4b8e26ab9ec8_@@@Z @ 0x1805A9118 (--$EnumerateAllStartTiles@V_lambda_d5cbd1c35c5ca050fb1b4b8e26ab9ec8_@@@OneCoreDataHelpers@@YAJPE.c)
 *     ??$TAR_DesktopTileMovedToGraveyard@PEBGAEAU_FILETIME@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@@Z @ 0x1805AC728 (--$TAR_DesktopTileMovedToGraveyard@PEBGAEAU_FILETIME@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_FI.c)
 *     ?RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z @ 0x1805B3B30 (-RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x1805B483C (-SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::MoveTileToGraveyard(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int started; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdi
  int v12; // eax
  int AppUserModelId; // eax
  int v14; // eax
  const WCHAR *v15; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdi
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v21; // [rsp+30h] [rbp-D0h]
  _OWORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR pszPath; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-78h] BYREF
  BOOL v29[4]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v30[80]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v31[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v32[176]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v30,
    a2);
  v4 = (*(__int64 (__fastcall **)(struct ITileInfo *, BOOL *))(*(_QWORD *)a2 + 32LL))(a2, v29);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v23 = 0LL;
    v6 = *((_QWORD *)this + 15);
    SecuritySet[0] = -916407454;
    SecuritySet[1] = 1304576632;
    SecuritySet[2] = -14384497;
    SecuritySet[3] = -792476561;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
    if ( (*(int (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, SecuritySet, &v23) >= 0 )
    {
      if ( v23 )
      {
        v7 = *((_QWORD *)this + 15);
        *(_QWORD *)&v21 = v30;
        v22[0] = *(_OWORD *)v29;
        *((_QWORD *)&v21 + 1) = this;
        v22[1] = v21;
        started = OneCoreDataHelpers::EnumerateAllStartTiles<_lambda_d5cbd1c35c5ca050fb1b4b8e26ab9ec8_>(
                    v7,
                    (__int64)v22);
        if ( started < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            957LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)started);
      }
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
           (__int64)v30,
           2u,
           *(_QWORD *)&SystemTimeAsFileTime);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 962LL;
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v9);
LABEL_24:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
      goto LABEL_25;
    }
    v9 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
           (TileDataLayerItemWrappers::TDLTileInfoHelper *)v30,
           *((struct ITileManager **)this + 16),
           *((struct IVisualElementEnumerator **)this + 15));
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 963LL;
      goto LABEL_11;
    }
    v24 = 0LL;
    v11 = *((_QWORD *)this + 15);
    SecuritySet[0] = 1812465331;
    SecuritySet[1] = 1298267180;
    SecuritySet[2] = -356975444;
    SecuritySet[3] = 121144994;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
    v12 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, SecuritySet, &v24);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3C6,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v12);
LABEL_23:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
      goto LABEL_24;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v32,
      &v24);
    pszPath = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v26 = -1LL;
    v27 = -1LL;
    AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                       (TileDataLayerItemWrappers::TDLTileInfoHelper *)v30,
                       (unsigned __int16 **)&pszPath);
    if ( AppUserModelId < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        970LL,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)AppUserModelId);
    if ( (*(int (__fastcall **)(_QWORD, LPCWSTR, _BYTE *))(**((_QWORD **)this + 12) + 48LL))(
           *((_QWORD *)this + 12),
           pszPath,
           v31) >= 0 )
      goto LABEL_19;
    v14 = TileDataLayerItemWrappers::TDLViewInfoHelper::AddTile((TileDataLayerItemWrappers::TDLViewInfoHelper *)v32, a2);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        978LL,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v14);
LABEL_19:
      TileDataLayerAppResolverReconciler::RemoveTileFromKnownViews(this, (const struct _GUID *)v29, pszPath);
      TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange(this, a2, 0);
      v15 = &pvParam;
      if ( pszPath )
        v15 = pszPath;
      *(_QWORD *)SecuritySet = CensorAppID(v15);
      AppResolverTelemetry::TAR_DesktopTileMovedToGraveyard<unsigned short const *,_FILETIME &>(
        (LPCWSTR *)SecuritySet,
        (__int64 *)&SystemTimeAsFileTime);
      v5 = 0;
      goto LABEL_22;
    }
    v17 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
            (TileDataLayerItemWrappers::TDLViewInfoHelper *)v32,
            *((struct ITileManager **)this + 16),
            *((struct IVisualElementEnumerator **)this + 15));
    v5 = v17;
    if ( v17 >= 0 )
    {
      v19 = *((_QWORD *)this + 12);
      *(_OWORD *)SecuritySet = *(_OWORD *)v29;
      v17 = (*(__int64 (__fastcall **)(__int64, LPCWSTR, BOOL *))(*(_QWORD *)v19 + 32LL))(v19, pszPath, SecuritySet);
      v5 = v17;
      if ( v17 >= 0 )
        goto LABEL_19;
      v18 = 981LL;
    }
    else
    {
      v18 = 980LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v17);
LABEL_22:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v32);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x3A5,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v4);
LABEL_25:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v30);
  return v5;
}
