/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_984fda7701ac9b0436ed9013d3025b9c_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_984fda7701ac9b0436ed9013d3025b9c_@@@Z @ 0x1805AA0C0
 * Callers:
 *     ?RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1805B36D8 (-RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_984fda7701ac9b0436ed9013d3025b9c_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_984fda7701ac9b0436ed9013d3025b9c_@@@Z @ 0x1805A9FEC (--$EnumerateAllTiles@V_lambda_984fda7701ac9b0436ed9013d3025b9c_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_984fda7701ac9b0436ed9013d3025b9c_>(
        __int64 a1,
        TileDataLayerAppResolverReconciler *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_984fda7701ac9b0436ed9013d3025b9c_>(v7, a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 39LL;
  }
  else
  {
    v5 = 38LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  return v4;
}
