/*
 * XREFs of ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2044
 * Callers:
 *     sub_1805ADE74 @ 0x1805ADE74 (sub_1805ADE74.c)
 *     ?CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEAUITileInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805AFFDC (-CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEA.c)
 *     ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@@Z @ 0x1805B18B0 (-OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@@Z.c)
 *     ?PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B25F0 (-PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcu.c)
 * Callees:
 *     ?SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z @ 0x1800079A8 (-SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z @ 0x180007B28 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x18004D254 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UITileInfoCache@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfoCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805A89D8 (--$As@UITileInfoCache@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileI.c)
 *     ??$TAR_DiscoveredUserPinnedShortcut@AEA_N@AppResolverTelemetry@@SAXAEA_N@Z @ 0x1805ACA84 (--$TAR_DiscoveredUserPinnedShortcut@AEA_N@AppResolverTelemetry@@SAXAEA_N@Z.c)
 *     ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x1805DE690 (-ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileGuidProperty@2@U_GUID@@@Z @ 0x1805DF5FC (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileGuidProperty@2@U_GUID@.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@Z @ 0x1805DF630 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
        TileDataLayerAppResolverReconciler *this,
        struct TileDataLayerItemWrappers::TDLTileInfoHelper *a2,
        struct IShortcutInfo *a3,
        struct IAppResolverDataLayerManager *a4)
{
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rax
  const WCHAR *v13; // rbx
  int v14; // eax
  LPWSTR ExtensionW; // rbx
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rsi
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rax
  int v23; // eax
  _QWORD *v24; // rax
  const unsigned __int16 *v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 v29; // rsi
  __int64 v30; // rdi
  int v31; // eax
  __int64 v32; // rdx
  bool v34[8]; // [rsp+20h] [rbp-69h] BYREF
  __int64 v35; // [rsp+28h] [rbp-61h] BYREF
  __int64 v36[2]; // [rsp+30h] [rbp-59h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v38; // [rsp+50h] [rbp-39h]
  __int64 v39[2]; // [rsp+60h] [rbp-29h] BYREF
  wchar_t Buffer[24]; // [rsp+70h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v7 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 32LL))(a3);
  v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 5LL, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)a2, 3u, 1);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1540LL;
      goto LABEL_3;
    }
    v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)a2, 0, 1u);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1541LL;
      goto LABEL_3;
    }
    v12 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 72LL))(a3);
    v13 = (const WCHAR *)v12;
    if ( v12 )
    {
      v14 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 0LL, v12);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1546LL,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v14);
      ExtensionW = PathFindExtensionW(v13);
      if ( ExtensionW )
      {
        SystemTimeAsFileTime[0] = 0LL;
        SystemTimeAsFileTime[1] = 0LL;
        v38 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)SystemTimeAsFileTime);
        SystemTimeAsFileTime[1] = (_FILETIME)-1LL;
        v38 = -1LL;
        if ( (int)GetDefaultKindsForExtension(ExtensionW, SystemTimeAsFileTime) >= 0 )
        {
          if ( SystemTimeAsFileTime[0] )
          {
            if ( **(_WORD **)SystemTimeAsFileTime )
            {
              v16 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
                      a2,
                      1LL,
                      *(_QWORD *)SystemTimeAsFileTime);
              if ( v16 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1554LL,
                  (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                  (const char *)(unsigned int)v16);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)SystemTimeAsFileTime);
      }
    }
    v17 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 40LL))(a3);
    if ( v17 )
    {
      v18 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 3LL, v17);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1562LL,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v18);
    }
    if ( (*(unsigned __int8 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 128LL))(a3) )
    {
      if ( a4 )
      {
        v19 = *(_QWORD *)a4;
        v20 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 40LL))(a3);
        v21 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 24LL))(a3);
        v34[0] = (*(int (__fastcall **)(struct IAppResolverDataLayerManager *, __int64, __int64))(v19 + 48))(
                   a4,
                   v21,
                   v20) >= 0;
        AppResolverTelemetry::TAR_DiscoveredUserPinnedShortcut<bool &>((__int64)v34);
        if ( v34[0] )
        {
          v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)a2, 2u, 1u);
          v9 = v8;
          if ( v8 < 0 )
          {
            v10 = 1572LL;
            goto LABEL_3;
          }
        }
      }
    }
    v22 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 64LL))(a3);
    if ( v22 )
    {
      v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 4LL, v22);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 1579LL;
        goto LABEL_3;
      }
    }
    else
    {
      v23 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearShellPropertyStream(a2, L"AppResolver_SuiteName");
      v9 = v23;
      if ( v23 >= 0 )
        v9 = 0;
      else
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x99,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v23);
      if ( (v9 & 0x80000000) != 0 )
      {
        v11 = v9;
        v10 = 1583LL;
        goto LABEL_4;
      }
    }
    v24 = (_QWORD *)(*(__int64 (__fastcall **)(struct IShortcutInfo *, _FILETIME *))(*(_QWORD *)a3 + 152LL))(
                      a3,
                      SystemTimeAsFileTime);
    if ( *v24 != *(_QWORD *)&GUID_NULL.Data1 || v24[1] != *(_QWORD *)GUID_NULL.Data4 )
    {
      *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)(*(__int64 (__fastcall **)(struct IShortcutInfo *, __int64 *))(*(_QWORD *)a3 + 152LL))(
                                                                       a3,
                                                                       v39);
      v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 1LL, SystemTimeAsFileTime);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 1588LL;
        goto LABEL_3;
      }
    }
    v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0xF003Au, L"transparent");
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1591LL;
      goto LABEL_3;
    }
    v25 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 48LL))(a3);
    v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0xF00BBu, v25);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1592LL;
      goto LABEL_3;
    }
    v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0x20F0057u, L"true");
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1593LL;
      goto LABEL_3;
    }
    v39[0] = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v39);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)a2 + 9);
    v39[0] = *((_QWORD *)a2 + 9);
    v36[0] = 0LL;
    v26 = Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfoCache>(v39, v36);
    v9 = v26;
    if ( v26 < 0 )
    {
      v27 = 1598LL;
LABEL_51:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v27,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v26);
LABEL_59:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v36);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v39);
      return v9;
    }
    v28 = v36[0];
    v29 = *(_QWORD *)v36[0];
    v30 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 48LL))(a3);
    v26 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(v29 + 24))(v28, 983227LL, v30);
    v9 = v26;
    if ( v26 < 0 )
    {
      v27 = 1599LL;
      goto LABEL_51;
    }
    memset_0(Buffer, 0, 0x2AuLL);
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    _ui64tow_s(*(_QWORD *)SystemTimeAsFileTime, Buffer, 0x15uLL, 10);
    v26 = (*(__int64 (__fastcall **)(__int64, __int64, wchar_t *))(*(_QWORD *)v36[0] + 24LL))(v36[0], 983283LL, Buffer);
    v9 = v26;
    if ( v26 < 0 )
    {
      v27 = 1603LL;
      goto LABEL_51;
    }
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v35);
    v31 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v39[0])(
            v39[0],
            &GUID_9a36f71d_38f0_4da3_a83e_2418b08d6a02,
            &v35);
    v9 = v31;
    if ( v31 >= 0 )
    {
      v31 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 24LL))(v35, 1LL);
      v9 = v31;
      if ( v31 >= 0 )
      {
        v9 = 0;
        goto LABEL_58;
      }
      v32 = 1607LL;
    }
    else
    {
      v32 = 1606LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v32,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v31);
LABEL_58:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v35);
    goto LABEL_59;
  }
  v10 = 1539LL;
LABEL_3:
  v11 = (unsigned int)v8;
LABEL_4:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)v11);
  return v9;
}
