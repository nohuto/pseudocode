/*
 * XREFs of ??0_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@QEAA@AEBU?$com_ptr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@winrt@@@Z
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall _lambda_cc2e9768c2c7ac135e2737a2ed1b5100_::_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rcx

  v3 = *a2;
  *a1 = *a2;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return a1;
}
