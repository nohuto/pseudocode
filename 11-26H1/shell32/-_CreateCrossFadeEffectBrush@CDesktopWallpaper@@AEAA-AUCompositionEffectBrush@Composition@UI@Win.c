/*
 * XREFs of ?_CreateCrossFadeEffectBrush@CDesktopWallpaper@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x180203658
 * Callers:
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x1802021AC (-UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Window.c)
 * Callees:
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F1F2C (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 *     ?Name@?$consume_Windows_Graphics_Effects_IGraphicsEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1800F2240 (-Name@-$consume_Windows_Graphics_Effects_IGraphicsEffect@UCrossFadeEffect@Effects@Composition@UI.c)
 *     ??$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA?A_PPEBQEBG0@Z @ 0x1800F2710 (--$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA-A_PPEBQEBG0@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180173364 (-Parse@-$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@.c)
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@AEBU?$iterable@Uhstring@winrt@@@param@3@@Z @ 0x1801DF3B4 (-CreateEffectFactory@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Wi.c)
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z @ 0x1801FE3B4 (--$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@-$factory_cache_entry@UCompositionEffect.c)
 *     ??$CreateCompositionEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@@@YA?AUCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@XZ @ 0x180203B2C (--$CreateCompositionEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V12.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 *__fastcall CDesktopWallpaper::_CreateCrossFadeEffectBrush(
        __int64 a1,
        __int64 *a2,
        void (__fastcall ****a3)(_QWORD, void *, __int64 **),
        void (__fastcall ****a4)(_QWORD, void *, __int64 **))
{
  __int64 *v7; // rsi
  __int64 v8; // rcx
  __int64 *v9; // rbx
  __int64 *v10; // rdx
  __int64 v11; // r14
  int v12; // eax
  __int64 v13; // rcx
  __int64 *v14; // rbx
  __int64 *v15; // rdx
  __int64 *v16; // rsi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rbx
  void (__fastcall ***v20)(_QWORD, void *, __int64 **); // rcx
  __int64 v21; // r8
  __int64 v22; // rbx
  __int64 v23; // rcx
  int v24; // eax
  void (__fastcall ***v25)(_QWORD, void *, __int64 **); // rcx
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // rcx
  int v29; // eax
  __int64 *v31; // [rsp+28h] [rbp-41h] BYREF
  int *v32; // [rsp+30h] [rbp-39h] BYREF
  int v33; // [rsp+38h] [rbp-31h] BYREF
  int v34; // [rsp+3Ch] [rbp-2Dh]
  const wchar_t *v35; // [rsp+48h] [rbp-21h]
  __int64 v36; // [rsp+50h] [rbp-19h] BYREF
  __int128 v37; // [rsp+58h] [rbp-11h]
  __int64 v38[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 *v39; // [rsp+78h] [rbp+Fh] BYREF
  __int64 *v40; // [rsp+80h] [rbp+17h] BYREF
  _QWORD v41[7]; // [rsp+88h] [rbp+1Fh] BYREF

  v38[1] = (__int64)a2;
  v7 = 0LL;
  CreateCompositionEffect<winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>(v38);
  v33 = 1;
  v34 = 9;
  v35 = L"Crossfade";
  v32 = &v33;
  winrt::impl::consume_Windows_Graphics_Effects_IGraphicsEffect<winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::Name(
    v38,
    &v32);
  v33 = 1;
  v34 = 7;
  v35 = L"source1";
  v32 = &v33;
  v40 = (__int64 *)&v32;
  v39 = &qword_18072A038;
  _InterlockedIncrement64(&qword_18072A038);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v31,
      (__int64 *)&v32);
    _InterlockedDecrement64(&qword_18072A038);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072A038);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v8,
      (__int64)&v31,
      &v40);
  }
  v9 = v31;
  if ( v31 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64 *, void *, __int64 **))*v31)(
      v31,
      &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>,
      &v39);
    v10 = v39;
    v7 = v39;
  }
  else
  {
    v10 = 0LL;
  }
  v39 = v10;
  v11 = v38[0];
  LODWORD(v36) = 0;
  v37 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38[0] + 72LL))(v38[0]);
  if ( v12 < 0 )
    winrt::throw_hresult((unsigned int)v12, &v36);
  if ( v7 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v39);
  if ( v9 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v31);
  v33 = 1;
  v34 = 7;
  v35 = L"source2";
  v32 = &v33;
  v40 = (__int64 *)&v32;
  v39 = &qword_18072A038;
  _InterlockedIncrement64(&qword_18072A038);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v31,
      (__int64 *)&v32);
    _InterlockedDecrement64(&qword_18072A038);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072A038);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v13,
      (__int64)&v31,
      &v40);
  }
  v14 = v31;
  if ( v31 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64 *, void *, __int64 **))*v31)(
      v31,
      &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>,
      &v39);
    v15 = v39;
    v16 = v39;
  }
  else
  {
    v15 = 0LL;
    v16 = 0LL;
  }
  v39 = v15;
  LODWORD(v36) = 0;
  v37 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 88LL))(v11);
  if ( v17 < 0 )
    winrt::throw_hresult((unsigned int)v17, &v36);
  if ( v16 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v39);
  if ( v14 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v31);
  LODWORD(v36) = 0;
  v37 = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
  if ( v18 < 0 )
    winrt::throw_hresult((unsigned int)v18, &v36);
  v19 = CDesktopWallpaper::s_sharedComposition;
  v40 = (__int64 *)L"Crossfade.Weight";
  winrt::impl::make_scoped_input_iterable<winrt::hstring,unsigned short const * const *>(
    (winrt *)&v36,
    (__int64)&v40,
    (__int64)v41);
  BYTE8(v37) = 1;
  v39 = 0LL;
  (**(void (__fastcall ***)(__int64, void *, __int64 **))v11)(
    v11,
    &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>,
    &v39);
  v31 = v39;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
    (__int64 **)(v19 + 16),
    &v39,
    (__int64 *)&v31,
    &v36);
  if ( v31 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v31);
  if ( (_QWORD)v37 )
    *(_BYTE *)v37 = 1;
  v36 &= -(__int64)(BYTE8(v37) != 0);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v36);
  winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
    (__int64 *)&v39,
    a2);
  v20 = *a3;
  v40 = 0LL;
  if ( v20 )
  {
    (**v20)(v20, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v40);
    v21 = (__int64)v40;
    v22 = (__int64)v40;
  }
  else
  {
    v21 = 0LL;
    v22 = 0LL;
  }
  v33 = 1;
  v34 = 7;
  v35 = L"source1";
  v32 = &v33;
  v23 = *a2;
  LODWORD(v36) = 0;
  v37 = 0LL;
  v24 = (*(__int64 (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)v23 + 56LL))(v23, &v33, v21);
  if ( v24 < 0 )
    winrt::throw_hresult((unsigned int)v24, &v36);
  if ( v22 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v40);
  v25 = *a4;
  v40 = 0LL;
  if ( v25 )
  {
    (**v25)(v25, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v40);
    v26 = (__int64)v40;
    v27 = (__int64)v40;
  }
  else
  {
    v26 = 0LL;
    v27 = 0LL;
  }
  v33 = 1;
  v34 = 7;
  v35 = L"source2";
  v32 = &v33;
  v28 = *a2;
  LODWORD(v36) = 0;
  v37 = 0LL;
  v29 = (*(__int64 (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)v28 + 56LL))(v28, &v33, v26);
  if ( v29 < 0 )
    winrt::throw_hresult((unsigned int)v29, &v36);
  if ( v27 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v40);
  if ( v39 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v39);
  if ( v11 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v38);
  return a2;
}
