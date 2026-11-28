/*
 * XREFs of sub_1805AEB8C @ 0x1805AEB8C
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_ffa61a8f0bc0aa0a75c3cddd308de6a9_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_ffa61a8f0bc0aa0a75c3cddd308de6a9_@@@Z @ 0x1805A8F38 (--$EnumerateAllAppsListTiles@V_lambda_ffa61a8f0bc0aa0a75c3cddd308de6a9_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_8c3f3d43549fca66a13f993a946f30a1_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_8c3f3d43549fca66a13f993a946f30a1_@@@Z @ 0x1805ABD70 (--$EnumerateViews@V_lambda_8c3f3d43549fca66a13f993a946f30a1_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_d99c90ef3ad455baf4ca28d85739f47d_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_d99c90ef3ad455baf4ca28d85739f47d_@@@Z @ 0x1805AA9B8 (--$EnumerateAllTiles@V_lambda_d99c90ef3ad455baf4ca28d85739f47d_@@@OneCoreDataHelper_ea_1805AA9B8.c)
 */

__int64 __fastcall sub_1805AEB8C(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_d99c90ef3ad455baf4ca28d85739f47d_>(a2, *a1);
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
