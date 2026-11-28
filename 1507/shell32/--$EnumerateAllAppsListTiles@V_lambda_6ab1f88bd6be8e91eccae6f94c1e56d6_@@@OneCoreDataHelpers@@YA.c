/*
 * XREFs of ??$EnumerateAllAppsListTiles@V_lambda_6ab1f88bd6be8e91eccae6f94c1e56d6_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_6ab1f88bd6be8e91eccae6f94c1e56d6_@@@Z @ 0x1805A8B18
 * Callers:
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x1805B1D04 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateViews@V_lambda_1e9e7ffa88e47fab000de08050d8c7b0_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_1e9e7ffa88e47fab000de08050d8c7b0_@@@Z @ 0x1805AB694 (--$EnumerateViews@V_lambda_1e9e7ffa88e47fab000de08050d8c7b0_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     sub_1805AF060 @ 0x1805AF060 (sub_1805AF060.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_6ab1f88bd6be8e91eccae6f94c1e56d6_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int128 v8; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v10 = 0LL;
  *(_QWORD *)&v9 = 0x42A1E36DF44B2A5BLL;
  *((_QWORD *)&v9 + 1) = 0xCC1D45FD7315499FuLL;
  v8 = v9;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v8, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)&v9 = a2;
    v4 = sub_1805AF060(&v9, v10);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = OneCoreDataHelpers::EnumerateViews<_lambda_1e9e7ffa88e47fab000de08050d8c7b0_>(v10, &v9);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 133LL;
    }
    else
    {
      v6 = 126LL;
    }
  }
  else
  {
    v6 = 112LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v4);
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return v5;
}
