/*
 * XREFs of sub_1805AF060 @ 0x1805AF060
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_6ab1f88bd6be8e91eccae6f94c1e56d6_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_6ab1f88bd6be8e91eccae6f94c1e56d6_@@@Z @ 0x1805A8B18 (--$EnumerateAllAppsListTiles@V_lambda_6ab1f88bd6be8e91eccae6f94c1e56d6_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_1e9e7ffa88e47fab000de08050d8c7b0_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_1e9e7ffa88e47fab000de08050d8c7b0_@@@Z @ 0x1805AB694 (--$EnumerateViews@V_lambda_1e9e7ffa88e47fab000de08050d8c7b0_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_335fd34819f16b48532a5b6eaec92e6e_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_335fd34819f16b48532a5b6eaec92e6e_@@@Z @ 0x1805A9600 (--$EnumerateAllTiles@V_lambda_335fd34819f16b48532a5b6eaec92e6e_@@@OneCoreDataHelper_ea_1805A9600.c)
 */

__int64 __fastcall sub_1805AF060(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_335fd34819f16b48532a5b6eaec92e6e_>(a2, *a1);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x7A,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v2);
  return v3;
}
