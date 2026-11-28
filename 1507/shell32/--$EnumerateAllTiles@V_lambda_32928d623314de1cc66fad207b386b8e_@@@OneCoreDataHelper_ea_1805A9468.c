/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_32928d623314de1cc66fad207b386b8e_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_32928d623314de1cc66fad207b386b8e_@@@Z @ 0x1805A9468
 * Callers:
 *     ??$EnumerateTilesInView@V_lambda_8907a76ac5ca8225e00f9ae778ce0f40_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_8907a76ac5ca8225e00f9ae778ce0f40_@@@Z @ 0x1805AB238 (--$EnumerateTilesInView@V_lambda_8907a76ac5ca8225e00f9ae778ce0f40_@@@TileDataLayerAppResolverRec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_32928d623314de1cc66fad207b386b8e_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_32928d623314de1cc66fad207b386b8e_@@@Z @ 0x1805A93B0 (--$EnumerateAllTiles@V_lambda_32928d623314de1cc66fad207b386b8e_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_32928d623314de1cc66fad207b386b8e_>(
        __int64 a1,
        _OWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_OWORD *)v8 = *a2;
    v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_32928d623314de1cc66fad207b386b8e_>(v9, (__int64)v8);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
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
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return v5;
}
