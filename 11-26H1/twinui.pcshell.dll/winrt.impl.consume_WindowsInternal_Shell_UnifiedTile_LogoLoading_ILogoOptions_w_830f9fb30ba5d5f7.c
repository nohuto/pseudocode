/*
 * XREFs of ?IsOriginalSizePreferred@?$consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions@UILogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@_N@Z
 * Callers:
 *     _anonymous_namespace_::TryGetPackagedAppTileLogo
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::IsOriginalSizePreferred(
        struct IUnknown *a1,
        __int64 a2)
{
  IUnknownVtbl *lpVtbl; // rcx
  signed int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]
  signed int v7; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(v7) = a2;
  lpVtbl = a1->lpVtbl;
  LOBYTE(a2) = 1;
  v5 = 0;
  v6 = 0LL;
  v3 = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64))lpVtbl->QueryInterface + 13))(lpVtbl, a2);
  return winrt::check_hresult(&v7, v3, &v5);
}
