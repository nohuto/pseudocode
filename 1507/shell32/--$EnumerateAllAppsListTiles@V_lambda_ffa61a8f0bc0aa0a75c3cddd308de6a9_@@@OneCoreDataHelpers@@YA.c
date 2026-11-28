/*
 * XREFs of ??$EnumerateAllAppsListTiles@V_lambda_ffa61a8f0bc0aa0a75c3cddd308de6a9_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_ffa61a8f0bc0aa0a75c3cddd308de6a9_@@@Z @ 0x1805A8F38
 * Callers:
 *     ?AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x1805AFDB0 (-AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateViews@V_lambda_8c3f3d43549fca66a13f993a946f30a1_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_8c3f3d43549fca66a13f993a946f30a1_@@@Z @ 0x1805ABD70 (--$EnumerateViews@V_lambda_8c3f3d43549fca66a13f993a946f30a1_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     sub_1805AEB8C @ 0x1805AEB8C (sub_1805AEB8C.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_ffa61a8f0bc0aa0a75c3cddd308de6a9_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int128 v7; // [rsp+20h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v11; // [rsp+68h] [rbp+18h] BYREF

  v11 = a2;
  v9 = 0LL;
  *(_QWORD *)&v8 = 0x42A1E36DF44B2A5BLL;
  *((_QWORD *)&v8 + 1) = 0xCC1D45FD7315499FuLL;
  v7 = v8;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v7, &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *(_QWORD *)&v8 = &v11;
    v3 = sub_1805AEB8C(&v8, v9);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = OneCoreDataHelpers::EnumerateViews<_lambda_8c3f3d43549fca66a13f993a946f30a1_>(v9, &v8);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 133LL;
    }
    else
    {
      v5 = 126LL;
    }
  }
  else
  {
    v5 = 112LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v3);
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return v4;
}
