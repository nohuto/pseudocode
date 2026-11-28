/*
 * XREFs of sub_1805ADE18 @ 0x1805ADE18
 * Callers:
 *     ??$EnumerateViews@V_lambda_019410cd1b36759ebbf58a6c82fd3858_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_019410cd1b36759ebbf58a6c82fd3858_@@@Z @ 0x1805AB428 (--$EnumerateViews@V_lambda_019410cd1b36759ebbf58a6c82fd3858_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     ??$EnumerateViews@V_lambda_55ac003ba455474f88ec323f850356b8_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_55ac003ba455474f88ec323f850356b8_@@@Z @ 0x1805ABB4C (--$EnumerateViews@V_lambda_55ac003ba455474f88ec323f850356b8_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_7ed8004d02ea452929a4f3449d21af50_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_7ed8004d02ea452929a4f3449d21af50_@@@Z @ 0x1805A9DC0 (--$EnumerateAllTiles@V_lambda_7ed8004d02ea452929a4f3449d21af50_@@@OneCoreDataHelper_ea_1805A9DC0.c)
 */

__int64 __fastcall sub_1805ADE18(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  *(_QWORD *)v6 = a2;
  *(_QWORD *)&v6[2] = v2;
  v3 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_7ed8004d02ea452929a4f3449d21af50_>(a2, v6);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x94,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
  return v4;
}
