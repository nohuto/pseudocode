/*
 * XREFs of ??$EnumerateTilesInView@V_lambda_c1f00ffba97d6b77f8ab85b99e65ae40_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_c1f00ffba97d6b77f8ab85b99e65ae40_@@@Z @ 0x1805AB31C
 * Callers:
 *     ?GetTilesNeedingLayoutRestore@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1805B0B08 (-GetTilesNeedingLayoutRestore@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_f6ad73aabe167730995e56d3c24cf9fe_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_f6ad73aabe167730995e56d3c24cf9fe_@@@Z @ 0x1805AACB4 (--$EnumerateAllTiles@V_lambda_f6ad73aabe167730995e56d3c24cf9fe_@@@OneCoreDataHelper_ea_1805AACB4.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_c1f00ffba97d6b77f8ab85b99e65ae40_>(
        __int64 a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 v3; // xmm0
  __int64 v4; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdi
  __int128 v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v3 = *a2;
  v4 = *(_QWORD *)(a1 + 120);
  v15 = 0LL;
  v13 = v3;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v13, &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 115LL;
LABEL_9:
    v10 = (unsigned int)v6;
    goto LABEL_10;
  }
  v9 = v15;
  if ( !v15 )
  {
    v7 = -2147023728;
    v8 = 116LL;
    v10 = 2147943568LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v10);
    goto LABEL_11;
  }
  v11 = *((_QWORD *)a3 + 2);
  v13 = *a3;
  v14 = v11;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v9 = v15;
  }
  v6 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_f6ad73aabe167730995e56d3c24cf9fe_>(v9, (__int64)&v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 127LL;
    goto LABEL_9;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)a3 + 2);
  return v7;
}
