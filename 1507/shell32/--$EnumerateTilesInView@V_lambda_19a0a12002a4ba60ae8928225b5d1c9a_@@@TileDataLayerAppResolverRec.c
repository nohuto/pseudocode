/*
 * XREFs of ??$EnumerateTilesInView@V_lambda_19a0a12002a4ba60ae8928225b5d1c9a_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_19a0a12002a4ba60ae8928225b5d1c9a_@@@Z @ 0x1805AAFA0
 * Callers:
 *     ?ReconcileMinimalAppRelevance@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1805B2E98 (-ReconcileMinimalAppRelevance@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_b59a9864b10d583fa93011e26b918c3e_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_b59a9864b10d583fa93011e26b918c3e_@@@Z @ 0x1805AA52C (--$EnumerateAllTiles@V_lambda_b59a9864b10d583fa93011e26b918c3e_@@@OneCoreDataHelper_ea_1805AA52C.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_19a0a12002a4ba60ae8928225b5d1c9a_>(
        __int64 a1,
        __int128 *a2,
        __int64 a3)
{
  __int128 v3; // xmm0
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *a2;
  v4 = *(_QWORD *)(a1 + 120);
  v11 = 0LL;
  *(_OWORD *)SecuritySet = v3;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  v5 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, SecuritySet, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 115LL;
LABEL_7:
    v8 = (unsigned int)v5;
    goto LABEL_8;
  }
  if ( !v11 )
  {
    v6 = -2147023728;
    v7 = 116LL;
    v8 = 2147943568LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v8);
    goto LABEL_9;
  }
  v5 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_b59a9864b10d583fa93011e26b918c3e_>(v11, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 127LL;
    goto LABEL_7;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  return v6;
}
