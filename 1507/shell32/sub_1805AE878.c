/*
 * XREFs of sub_1805AE878 @ 0x1805AE878
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_aff840349f0a05f3f656a1558b81c96b_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_aff840349f0a05f3f656a1558b81c96b_@@@Z @ 0x1805AA2F0 (--$EnumerateAllTiles@V_lambda_aff840349f0a05f3f656a1558b81c96b_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x18004D018 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805AE878(_QWORD *a1, struct ITileInfo *a2)
{
  int AppUserModelId; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int *v6; // rax
  __int64 v7; // rbx
  unsigned __int16 *v8; // rdi
  _BYTE v10[80]; // [rsp+20h] [rbp-39h] BYREF
  unsigned __int16 *v11; // [rsp+70h] [rbp+17h] BYREF
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  __int64 v13; // [rsp+80h] [rbp+27h]
  unsigned int v14; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v10,
    a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v10,
                     &v11);
  v4 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    v5 = 2125LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)AppUserModelId);
    goto LABEL_11;
  }
  AppUserModelId = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, unsigned int *))(**(_QWORD **)(*a1 + 152LL)
                                                                                         + 24LL))(
                     *(_QWORD *)(*a1 + 152LL),
                     v11,
                     &v14);
  v4 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    v5 = 2127LL;
    goto LABEL_5;
  }
  v6 = (unsigned int *)a1[1];
  if ( v14 > *v6 )
  {
    *v6 = v14;
    v13 = 0LL;
    v12 = 0LL;
    v7 = a1[2];
    v8 = v11;
    v11 = 0LL;
    if ( *(_QWORD *)v7 )
      CoTaskMemFree(*(LPVOID *)v7);
    *(_QWORD *)v7 = v8;
    *(_QWORD *)(v7 + 16) = -1LL;
    *(_QWORD *)(v7 + 8) = -1LL;
  }
  v4 = 0;
LABEL_11:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return v4;
}
