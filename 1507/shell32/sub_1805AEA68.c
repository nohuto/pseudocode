/*
 * XREFs of sub_1805AEA68 @ 0x1805AEA68
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_b59a9864b10d583fa93011e26b918c3e_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_b59a9864b10d583fa93011e26b918c3e_@@@Z @ 0x1805AA478 (--$EnumerateAllTiles@V_lambda_b59a9864b10d583fa93011e26b918c3e_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@_N@Z @ 0x180006F68 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@_N@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x18004D018 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall sub_1805AEA68(TileDataLayerAppResolverReconciler **a1, struct ITileInfo *a2)
{
  int AppUserModelId; // eax
  __int64 v5; // rdx
  _BYTE v7[80]; // [rsp+20h] [rbp-19h] BYREF
  unsigned __int16 *v8; // [rsp+70h] [rbp+37h] BYREF
  __int64 v9; // [rsp+78h] [rbp+3Fh]
  __int64 v10; // [rsp+80h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v7,
    a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v7,
                     &v8);
  if ( AppUserModelId < 0 )
  {
    v5 = 121LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)AppUserModelId);
    goto LABEL_6;
  }
  AppUserModelId = TileDataLayerAppResolverReconciler::UpdateRelevanceForItem(*a1, v8, a2, 1);
  if ( AppUserModelId < 0 )
  {
    v5 = 1942LL;
    goto LABEL_5;
  }
LABEL_6:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return 0LL;
}
