/*
 * XREFs of sub_1805AEDAC @ 0x1805AEDAC
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_c2689343cd42185e6302993bde3aef69_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_c2689343cd42185e6302993bde3aef69_@@@Z @ 0x1805AA5E0 (--$EnumerateAllTiles@V_lambda_c2689343cd42185e6302993bde3aef69_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x18004D018 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     sub_1805ADC44 @ 0x1805ADC44 (sub_1805ADC44.c)
 */

__int64 __fastcall sub_1805AEDAC(__int64 *a1, struct ITileInfo *a2)
{
  unsigned int v2; // ebx
  int AppUserModelId; // eax
  int v6; // eax
  int v7; // edi
  _BYTE v9[80]; // [rsp+20h] [rbp-29h] BYREF
  unsigned __int16 *v10; // [rsp+70h] [rbp+27h] BYREF
  __int64 v11; // [rsp+78h] [rbp+2Fh]
  __int64 v12; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v9,
    a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v9,
                     &v10);
  if ( AppUserModelId >= 0 )
  {
    v6 = sub_1805ADC44(a1, (__int64)v10, (__int64 *)a2);
    v7 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x7B,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v6);
    v2 = v7;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      121LL,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)AppUserModelId);
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v2;
}
