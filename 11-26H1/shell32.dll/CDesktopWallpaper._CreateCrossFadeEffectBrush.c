/*
 * XREFs of ?_CreateCrossFadeEffectBrush@CDesktopWallpaper@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z
 * Callers:
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z
 *     ??$CreateCompositionEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@@@YA?AUCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@XZ
 *     ??$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA?A_PPEBQEBG0@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@AEBU?$iterable@Uhstring@winrt@@@param@3@@Z
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Name@?$consume_Windows_Graphics_Effects_IGraphicsEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 *__fastcall CDesktopWallpaper::_CreateCrossFadeEffectBrush(
        __int64 a1,
        __int64 *a2,
        void (__fastcall ****a3)(_QWORD, void *, int ***),
        void (__fastcall ****a4)(_QWORD, void *, int ***))
{
  __int64 *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 *v10; // rbx
  __int64 *v11; // rdx
  __int64 v12; // r14
  signed int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 *v16; // rbx
  __int64 *v17; // rdx
  __int64 *v18; // rsi
  signed int v19; // eax
  __int64 v20; // r8
  signed int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rbx
  void (__fastcall ***v24)(_QWORD, void *, int ***); // rcx
  __int64 *v25; // r8
  __int64 *v26; // rbx
  __int64 v27; // rcx
  signed int v28; // eax
  __int64 v29; // r8
  void (__fastcall ***v30)(_QWORD, void *, int ***); // rcx
  __int64 *v31; // r8
  __int64 *v32; // rbx
  __int64 v33; // rcx
  signed int v34; // eax
  __int64 v35; // r8
  __int64 *v37; // [rsp+28h] [rbp-41h] BYREF
  int *v38; // [rsp+30h] [rbp-39h] BYREF
  int v39; // [rsp+38h] [rbp-31h] BYREF
  int v40; // [rsp+3Ch] [rbp-2Dh]
  const wchar_t *v41; // [rsp+48h] [rbp-21h]
  __int64 v42; // [rsp+50h] [rbp-19h] BYREF
  __int128 v43; // [rsp+58h] [rbp-11h]
  __int64 v44[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 *v45; // [rsp+78h] [rbp+Fh] BYREF
  int **v46; // [rsp+80h] [rbp+17h] BYREF
  _QWORD v47[7]; // [rsp+88h] [rbp+1Fh] BYREF

  v44[1] = (__int64)a2;
  v7 = 0LL;
  CreateCompositionEffect<winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>(v44);
  v39 = 1;
  v40 = 9;
  v41 = L"Crossfade";
  v38 = &v39;
  winrt::impl::consume_Windows_Graphics_Effects_IGraphicsEffect<winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::Name(
    v44,
    &v38,
    v8);
  v39 = 1;
  v40 = 7;
  v41 = L"source1";
  v38 = &v39;
  v46 = &v38;
  v45 = &qword_18072A038;
  _InterlockedIncrement64(&qword_18072A038);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v37,
      (__int64 *)&v38);
    _InterlockedDecrement64(&qword_18072A038);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072A038);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v9,
      &v37,
      (__int64 **)&v46);
  }
  v10 = v37;
  if ( v37 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(__int64 *, void *, __int64 **))*v37)(
      v37,
      &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>,
      &v45);
    v11 = v45;
    v7 = v45;
  }
  else
  {
    v11 = 0LL;
  }
  v45 = v11;
  v12 = v44[0];
  LODWORD(v42) = 0;
  v43 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44[0] + 72LL))(v44[0]);
  if ( v13 < 0 )
  {
    winrt::throw_hresult(v13, (unsigned int *)&v42, v15);
  }
  if ( v7 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v45);
  }
  if ( v10 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v37);
  }
  v39 = 1;
  v40 = 7;
  v41 = L"source2";
  v38 = &v39;
  v46 = &v38;
  v45 = &qword_18072A038;
  _InterlockedIncrement64(&qword_18072A038);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v37,
      (__int64 *)&v38);
    _InterlockedDecrement64(&qword_18072A038);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072A038);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v14,
      &v37,
      (__int64 **)&v46);
  }
  v16 = v37;
  if ( v37 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(__int64 *, void *, __int64 **))*v37)(
      v37,
      &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>,
      &v45);
    v17 = v45;
    v18 = v45;
  }
  else
  {
    v17 = 0LL;
    v18 = 0LL;
  }
  v45 = v17;
  LODWORD(v42) = 0;
  v43 = 0LL;
  v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 88LL))(v12);
  if ( v19 < 0 )
  {
    winrt::throw_hresult(v19, (unsigned int *)&v42, v20);
  }
  if ( v18 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v45);
  }
  if ( v16 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v37);
  }
  LODWORD(v42) = 0;
  v43 = 0LL;
  v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
  if ( v21 < 0 )
  {
    winrt::throw_hresult(v21, (unsigned int *)&v42, v22);
  }
  v23 = CDesktopWallpaper::s_sharedComposition;
  v46 = (int **)L"Crossfade.Weight";
  winrt::impl::make_scoped_input_iterable<winrt::hstring,unsigned short const * const *>(
    (winrt *)&v42,
    (__int64)&v46,
    (__int64)v47);
  BYTE8(v43) = 1;
  v45 = 0LL;
  (**(void (__fastcall ***)(__int64, void *, __int64 **))v12)(
    v12,
    &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>,
    &v45);
  v37 = v45;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
    (__int64 **)(v23 + 16),
    &v45,
    (__int64 *)&v37,
    &v42);
  if ( v37 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v37);
  }
  if ( (_QWORD)v43 )
  {
    *(_BYTE *)v43 = 1;
  }
  v42 &= -(__int64)(BYTE8(v43) != 0);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v42);
  winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
    (__int64 *)&v45,
    a2);
  v24 = *a3;
  v46 = 0LL;
  if ( v24 )
  {
    (**v24)(v24, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v46);
    v25 = (__int64 *)v46;
    v26 = (__int64 *)v46;
  }
  else
  {
    v25 = 0LL;
    v26 = 0LL;
  }
  v39 = 1;
  v40 = 7;
  v41 = L"source1";
  v38 = &v39;
  v27 = *a2;
  LODWORD(v42) = 0;
  v43 = 0LL;
  v28 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v27 + 56LL))(v27, &v39, v25);
  if ( v28 < 0 )
  {
    winrt::throw_hresult(v28, (unsigned int *)&v42, v29);
  }
  if ( v26 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v46);
  }
  v30 = *a4;
  v46 = 0LL;
  if ( v30 )
  {
    (**v30)(v30, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v46);
    v31 = (__int64 *)v46;
    v32 = (__int64 *)v46;
  }
  else
  {
    v31 = 0LL;
    v32 = 0LL;
  }
  v39 = 1;
  v40 = 7;
  v41 = L"source2";
  v38 = &v39;
  v33 = *a2;
  LODWORD(v42) = 0;
  v43 = 0LL;
  v34 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v33 + 56LL))(v33, &v39, v31);
  if ( v34 < 0 )
  {
    winrt::throw_hresult(v34, (unsigned int *)&v42, v35);
  }
  if ( v32 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v46);
  }
  if ( v45 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v45);
  }
  if ( v12 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v44);
  }
  return a2;
}
