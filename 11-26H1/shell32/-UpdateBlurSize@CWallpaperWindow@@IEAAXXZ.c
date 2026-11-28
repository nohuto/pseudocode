/*
 * XREFs of ?UpdateBlurSize@CWallpaperWindow@@IEAAXXZ @ 0x1802029D0
 * Callers:
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x1801D152C (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ @ 0x180201DCC (-EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ.c)
 *     ?UpdateSize@CWallpaperWindow@@IEAA_NXZ @ 0x1802168F8 (-UpdateSize@CWallpaperWindow@@IEAA_NXZ.c)
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800F3358 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?SafeMaxTextureSize@Composition@@QEBAIXZ @ 0x180202AEC (-SafeMaxTextureSize@Composition@@QEBAIXZ.c)
 *     ?CalcBlurSizeMultiplier@@YAMUtagSIZE@@I@Z @ 0x180202B88 (-CalcBlurSizeMultiplier@@YAMUtagSIZE@@I@Z.c)
 *     ??$as@UICompositionVisualSurfacePartner@Internal@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUICompositionVisualSurfacePartner@Internal@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x180202C34 (--$as@UICompositionVisualSurfacePartner@Internal@Composition@UI@Windows@winrt@@Utype@-$abi@UIUnk.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperWindow::UpdateBlurSize(CWallpaperWindow *this)
{
  _QWORD *v2; // rdi
  char v3; // si
  __int64 v4; // rcx
  int v5; // eax
  Composition *v6; // rcx
  unsigned int v7; // eax
  float v8; // xmm0_4
  __m128 v9; // xmm7
  __m128 v10; // xmm6
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+28h] [rbp-40h] BYREF
  __int128 v14; // [rsp+30h] [rbp-38h]

  v12 = 0LL;
  v2 = (_QWORD *)((char *)this + 128);
  v3 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 16, &v12);
  if ( v12 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v12);
  if ( !v3 )
  {
    v4 = *v2;
    v13 = 0;
    v14 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v4 + 88LL))(
           v4,
           _mm_cvtepi32_ps(_mm_loadl_epi64((const __m128i *)this + 3)).m128_u64[0]);
    if ( v5 < 0 )
      winrt::throw_hresult((unsigned int)v5, &v13);
    v7 = Composition::SafeMaxTextureSize(v6);
    v8 = CalcBlurSizeMultiplier(*(struct tagSIZE *)((char *)this + 48), v7);
    v9 = (__m128)COERCE_UNSIGNED_INT((float)*((int *)this + 13));
    v9.m128_f32[0] = v9.m128_f32[0] * v8;
    v10 = (__m128)COERCE_UNSIGNED_INT((float)*((int *)this + 12));
    v10.m128_f32[0] = v10.m128_f32[0] * v8;
    winrt::impl::as<winrt::Windows::UI::Composition::Internal::ICompositionVisualSurfacePartner,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v12,
      *v2);
    v13 = 0;
    v14 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v12 + 56LL))(
            v12,
            _mm_unpacklo_ps(v10, v9).m128_u64[0]);
    if ( v11 < 0 )
      winrt::throw_hresult((unsigned int)v11, &v13);
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v12);
  }
}
