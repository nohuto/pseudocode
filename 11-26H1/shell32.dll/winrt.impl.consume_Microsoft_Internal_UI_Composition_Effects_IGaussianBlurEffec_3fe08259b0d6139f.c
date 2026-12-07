/*
 * XREFs of ?Optimization@?$consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect@UIGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@@impl@winrt@@QEBA@AEBW4EffectOptimization@Effects@Composition@UI@Internal@Microsoft@3@@Z
 * Callers:
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect<winrt::Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::Optimization(
        __int64 *a1,
        unsigned int *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // r8
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]

  v2 = *a1;
  v3 = *a2;
  v6 = 0;
  v7 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 72LL))(v2, v3);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v6, v5);
  }
  return result;
}
