/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800BAC80
 * Callers:
 *     ??$EnumerateAllTilesRecursive@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800BAB1C (--$EnumerateAllTilesRecursive@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@Y.c)
 * Callees:
 *     ??$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x18004C72C (--$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_2f1e1674506ab6fd9e80b41e628fb74a_>(
        __int64 a1,
        _OWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 38LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4);
    goto LABEL_4;
  }
  *(_OWORD *)v8 = *a2;
  v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_2f1e1674506ab6fd9e80b41e628fb74a_>(v9, (__int64)v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 39LL;
    goto LABEL_7;
  }
  v5 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return v5;
}
