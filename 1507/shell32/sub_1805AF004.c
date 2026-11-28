/*
 * XREFs of sub_1805AF004 @ 0x1805AF004
 * Callers:
 *     ??$EnumerateViews@V_lambda_4ab70721b20a39404642e35ed3652937_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_4ab70721b20a39404642e35ed3652937_@@@Z @ 0x1805AB8EC (--$EnumerateViews@V_lambda_4ab70721b20a39404642e35ed3652937_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     ??$EnumerateViews@V_lambda_4ed1e2c625876400f9c91e4a26f97d08_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_4ed1e2c625876400f9c91e4a26f97d08_@@@Z @ 0x1805ABA0C (--$EnumerateViews@V_lambda_4ed1e2c625876400f9c91e4a26f97d08_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_5952bc00e55a4b43079442e19ba71330_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_5952bc00e55a4b43079442e19ba71330_@@@Z @ 0x1805A9910 (--$EnumerateAllTiles@V_lambda_5952bc00e55a4b43079442e19ba71330_@@@OneCoreDataHelper_ea_1805A9910.c)
 */

__int64 __fastcall sub_1805AF004(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  *(_QWORD *)v6 = a2;
  *(_QWORD *)&v6[2] = v2;
  v3 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_5952bc00e55a4b43079442e19ba71330_>(a2, v6);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x94,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
  return v4;
}
