/*
 * XREFs of sub_1805AD918 @ 0x1805AD918
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_9d60fc8dd05d7a4ce01a721c8ea4c28f_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_9d60fc8dd05d7a4ce01a721c8ea4c28f_@@@Z @ 0x1805A8D28 (--$EnumerateAllAppsListTiles@V_lambda_9d60fc8dd05d7a4ce01a721c8ea4c28f_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_321f92fe0293314d11b81001bd487ec8_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_321f92fe0293314d11b81001bd487ec8_@@@Z @ 0x1805AB7C0 (--$EnumerateViews@V_lambda_321f92fe0293314d11b81001bd487ec8_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_aff840349f0a05f3f656a1558b81c96b_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_aff840349f0a05f3f656a1558b81c96b_@@@Z @ 0x1805AA3C4 (--$EnumerateAllTiles@V_lambda_aff840349f0a05f3f656a1558b81c96b_@@@OneCoreDataHelper_ea_1805AA3C4.c)
 */

__int64 __fastcall sub_1805AD918(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_aff840349f0a05f3f656a1558b81c96b_>(a2, *a1);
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
