/*
 * XREFs of ??$scope_exit@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@wil@@YA?A_P$$QEAV_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@Z @ 0x1804FE988
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1800F4290 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::scope_exit<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx

  v3 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_BYTE *)(a1 + 8) = 1;
  return a1;
}
