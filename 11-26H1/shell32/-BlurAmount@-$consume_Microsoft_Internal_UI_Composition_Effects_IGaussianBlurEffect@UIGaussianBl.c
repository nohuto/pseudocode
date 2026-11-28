/*
 * XREFs of ?BlurAmount@?$consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect@UIGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@@impl@winrt@@QEBA@M@Z @ 0x1801D1C8C
 * Callers:
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ @ 0x180201DCC (-EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect<winrt::Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::BlurAmount(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int128 v4; // [rsp+28h] [rbp-20h]

  v1 = *a1;
  v3 = 0;
  v4 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  if ( (int)result < 0 )
    winrt::throw_hresult((unsigned int)result, &v3);
  return result;
}
