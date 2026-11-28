/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_f6ad73aabe167730995e56d3c24cf9fe_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_f6ad73aabe167730995e56d3c24cf9fe_@@@Z @ 0x1805AACB4
 * Callers:
 *     ??$EnumerateTilesInView@V_lambda_c1f00ffba97d6b77f8ab85b99e65ae40_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_c1f00ffba97d6b77f8ab85b99e65ae40_@@@Z @ 0x1805AB31C (--$EnumerateTilesInView@V_lambda_c1f00ffba97d6b77f8ab85b99e65ae40_@@@TileDataLayerAppResolverRec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_f6ad73aabe167730995e56d3c24cf9fe_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_f6ad73aabe167730995e56d3c24cf9fe_@@@Z @ 0x1805AABF0 (--$EnumerateAllTiles@V_lambda_f6ad73aabe167730995e56d3c24cf9fe_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_f6ad73aabe167730995e56d3c24cf9fe_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)SecuritySet = *(_QWORD *)a2;
    v10 = *(_QWORD *)(a2 + 8);
    v11 = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_f6ad73aabe167730995e56d3c24cf9fe_>(v12, (__int64)SecuritySet);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 39LL;
  }
  else
  {
    v6 = 38LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v4);
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)(a2 + 16));
  return v5;
}
