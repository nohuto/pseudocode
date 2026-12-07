/*
 * XREFs of ??0CompositionEffectSourceParameter@Composition@UI@Windows@winrt@@QEAA@AEBUhstring@param@4@@Z
 * Callers:
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ
 * Callees:
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z
 *     ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::UI::Composition::CompositionEffectSourceParameter *__fastcall winrt::Windows::UI::Composition::CompositionEffectSourceParameter::CompositionEffectSourceParameter(
        winrt::Windows::UI::Composition::CompositionEffectSourceParameter *this,
        const struct winrt::param::hstring *a2)
{
  __int64 *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h]

  v4 = (__int64 *)a2;
  v5 = &qword_18072A038;
  _InterlockedIncrement64(&qword_18072A038);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      this,
      (__int64 *)a2);
    _InterlockedDecrement64(&qword_18072A038);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072A038);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      (__int64)this,
      this,
      &v4);
  }
  return this;
}
