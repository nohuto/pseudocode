/*
 * XREFs of ?UpdateBlurSize@CWallpaperWindow@@IEAAXXZ
 * Callers:
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ
 *     ?UpdateSize@CWallpaperWindow@@IEAA_NXZ
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 * Callees:
 *     ??$as@UICompositionVisualSurfacePartner@Internal@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUICompositionVisualSurfacePartner@Internal@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?CalcBlurSizeMultiplier@@YAMUtagSIZE@@I@Z
 *     ?SafeMaxTextureSize@Composition@@QEBAIXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperWindow::UpdateBlurSize(CWallpaperWindow *this)
{
  char *v2; // rdi
  char v3; // si
  __int64 v4; // rcx
  signed int v5; // eax
  Composition *v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  float v9; // xmm0_4
  __m128 v10; // xmm7
  __m128 v11; // xmm6
  signed int v12; // eax
  __int64 v13; // r8
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-40h] BYREF
  __int128 v16; // [rsp+30h] [rbp-38h]

  v14 = 0LL;
  v2 = (char *)this + 128;
  v3 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 16, &v14);
  if ( v14 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v14);
  }
  if ( !v3 )
  {
    v4 = *(_QWORD *)v2;
    v15 = 0;
    v16 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v4 + 88LL))(
           v4,
           _mm_cvtepi32_ps(_mm_loadl_epi64((const __m128i *)this + 3)).m128_u64[0]);
    if ( v5 < 0 )
    {
      winrt::throw_hresult(v5, &v15, v7);
    }
    v8 = Composition::SafeMaxTextureSize(v6);
    v9 = CalcBlurSizeMultiplier(*(struct tagSIZE *)((char *)this + 48), v8);
    v10 = (__m128)COERCE_UNSIGNED_INT((float)*((int *)this + 13));
    v10.m128_f32[0] = v10.m128_f32[0] * v9;
    v11 = (__m128)COERCE_UNSIGNED_INT((float)*((int *)this + 12));
    v11.m128_f32[0] = v11.m128_f32[0] * v9;
    winrt::impl::as<winrt::Windows::UI::Composition::Internal::ICompositionVisualSurfacePartner,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v14,
      *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v2);
    v15 = 0;
    v16 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v14 + 56LL))(
            v14,
            _mm_unpacklo_ps(v11, v10).m128_u64[0]);
    if ( v12 < 0 )
    {
      winrt::throw_hresult(v12, &v15, v13);
    }
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v14);
  }
}
