/*
 * XREFs of sub_1805AD7A8 @ 0x1805AD7A8
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_7ed8004d02ea452929a4f3449d21af50_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_7ed8004d02ea452929a4f3449d21af50_@@@Z @ 0x1805A9CF0 (--$EnumerateAllTiles@V_lambda_7ed8004d02ea452929a4f3449d21af50_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180007BBC (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x18004D018 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$OrphanedTileOnStart@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAU_GUID@@@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAU_GUID@@@Z @ 0x1805AC304 (--$OrphanedTileOnStart@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 */

__int64 __fastcall sub_1805AD7A8(__int64 a1, struct ITileInfo *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  int AppUserModelId; // eax
  _BYTE v10[16]; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v11[80]; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v12[4]; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int16 *v13[2]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+17h]
  __int128 v15; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v11,
    a2);
  v10[0] = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v11, 0, v10);
  if ( !v10[0] )
    goto LABEL_12;
  v4 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int128 *))(*(_QWORD *)a2 + 32LL))(a2, &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 295LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_13;
  }
  v7 = *(_QWORD **)(a1 + 8);
  v12[0] = 0;
  *(_OWORD *)v13 = v15;
  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, _DWORD *))(*(_QWORD *)*v7 + 120LL))(*v7, v13, v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 297LL;
    goto LABEL_6;
  }
  if ( v12[0] )
  {
LABEL_12:
    v5 = 0;
    goto LABEL_13;
  }
  v13[0] = 0LL;
  v13[1] = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  v13[1] = (unsigned __int16 *)-1LL;
  v14 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v11,
                     v13);
  v5 = AppUserModelId;
  if ( AppUserModelId >= 0 )
  {
    AppResolverTelemetry::TAR_ConsistencyCheck::OrphanedTileOnStart<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID &>(
      *(_QWORD *)(a1 + 16),
      (__int64)v13,
      &v15);
    v5 = -2147019873;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x12D,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)AppUserModelId);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
LABEL_13:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v11);
  return v5;
}
