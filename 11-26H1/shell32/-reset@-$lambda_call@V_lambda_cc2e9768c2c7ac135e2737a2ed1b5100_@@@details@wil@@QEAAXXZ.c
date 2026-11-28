/*
 * XREFs of ?reset@?$lambda_call@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@details@wil@@QEAAXXZ @ 0x180503F64
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1800F4290 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ??1?$lambda_call@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@details@wil@@QEAA@XZ @ 0x1804FEE00 (--1-$lambda_call@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1803275C4 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::lambda_call<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>::reset(_BYTE *a1)
{
  int v1; // eax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        2496LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v1,
        v2);
  }
}
