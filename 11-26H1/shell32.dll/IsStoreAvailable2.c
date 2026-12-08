/*
 * XREFs of ?IsStoreAvailable2@@YA_NXZ
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUPackageManager@Deployment@Management@23@XZ
 *     ??$call@P6A?AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UPackageManager@Deployment@Management@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUPackageManager@Deployment@Management@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z
 *     ??$get_begin_iterator@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@1@AEBU?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@3451@@Z
 *     ??$OpenWithMenuFoundStore@AEB_N@OpenWithTelemetry@@SAXAEB_N@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
bool IsStoreAvailable2(void)
{
  __int64 v0; // rcx
  signed int v1; // eax
  char v2; // bl
  char v4[8]; // [rsp+30h] [rbp-19h] BYREF
  struct IUnknown *(__fastcall *v5)(struct IUnknown *, __int64 *); // [rsp+38h] [rbp-11h] BYREF
  __int64 v6; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v7; // [rsp+48h] [rbp-1h] BYREF
  __int128 v8; // [rsp+50h] [rbp+7h]
  _QWORD v9[4]; // [rsp+60h] [rbp+17h] BYREF
  void (__fastcall *v10)(__int64, __int64 *); // [rsp+80h] [rbp+37h] BYREF
  struct IUnknown v11; // [rsp+88h] [rbp+3Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection>::GetImpl'::`2'::impl);
  v5 = (struct IUnknown *(__fastcall *)(struct IUnknown *, __int64 *))&qword_180728768;
  _InterlockedIncrement64(&qword_180728768);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Management::Deployment::PackageManager>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>,
      &v11);
    _InterlockedDecrement64(&qword_180728768);
  }
  else
  {
    _InterlockedDecrement64(&qword_180728768);
    v5 = _lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Management::Deployment::PackageManager (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      v0,
      (__int64)&v11,
      (void (__fastcall **)(__int64, __int64 *))&v5);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"Microsoft.WindowsStore_8wekyb3d8bbwe");
  v10 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v1 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, _QWORD, void (__fastcall **)(__int64, __int64 *)))v11.lpVtbl->QueryInterface
        + 20))(
         v11.lpVtbl,
         0LL,
         v9[0],
         &v10);
  winrt::check_hresult((signed int *)&v6, v1, &v7);
  v5 = (struct IUnknown *(__fastcall *)(struct IUnknown *, __int64 *))v10;
  v6 = 0LL;
  winrt::impl::get_begin_iterator<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,0>(
    &v10,
    (__int64 *)&v5);
  v2 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v10, &v6);
  v4[0] = v2 ^ 1;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v10);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
  if ( v2 )
  {
    OpenWithTelemetry::OpenWithMenuFoundStore<bool const &>(v4);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v5);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v11);
  return v2 ^ 1;
}
