/*
 * XREFs of sub_1805AEB44 @ 0x1805AEB44
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_7ccfbd4aab082441d248b905afba5fa3_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_7ccfbd4aab082441d248b905afba5fa3_@@@Z @ 0x1805A8C20 (--$EnumerateAllAppsListTiles@V_lambda_7ccfbd4aab082441d248b905afba5fa3_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_b2521c6ff880d2b21563262b884a80de_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_b2521c6ff880d2b21563262b884a80de_@@@Z @ 0x1805ABE9C (--$EnumerateViews@V_lambda_b2521c6ff880d2b21563262b884a80de_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_3f240c7348d36622d19561f3613f3303_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_3f240c7348d36622d19561f3613f3303_@@@Z @ 0x1805A9788 (--$EnumerateAllTiles@V_lambda_3f240c7348d36622d19561f3613f3303_@@@OneCoreDataHelper_ea_1805A9788.c)
 */

__int64 __fastcall sub_1805AEB44(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_3f240c7348d36622d19561f3613f3303_>(a2, *a1);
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
