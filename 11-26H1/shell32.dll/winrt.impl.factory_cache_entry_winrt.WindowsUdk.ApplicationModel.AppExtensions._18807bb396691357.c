/*
 * XREFs of ??$call@AEAV_lambda_212ba61dd317555e1dbfc4163d20a4ce_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_212ba61dd317555e1dbfc4163d20a4ce_@@@Z
 * Callers:
 *     ?AddExtensionPackagesToProcessPackageGraph@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBW4AppExtensionOptions@2345@@Z
 * Callees:
 *     ??$get_activation_factory@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@winrt@@YA?AUIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@0@AEBUhstring@param@0@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_212ba61dd317555e1dbfc4163d20a4ce_ &>(
        __int64 a1,
        unsigned int **a2)
{
  signed __int64 v3; // rbx
  signed int v4; // eax
  signed int v5; // eax
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  _QWORD v7[2]; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-48h] BYREF
  __int128 v9; // [rsp+40h] [rbp-40h]
  __int64 v10[4]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v11; // [rsp+70h] [rbp-10h] BYREF

  v7[0] = L"WindowsUdk.ApplicationModel.AppExtensions.AppExtension";
  v7[1] = 54LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v7);
  winrt::get_activation_factory<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>(&v6, v10);
  v3 = (signed __int64)v6;
  if ( v6 && (v11 = 0LL, (**v6)(v6, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v11), v11) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v11);
    v7[0] = &qword_1807285C8;
    _InterlockedIncrement64(&qword_1807285C8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
            v3,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1807285D0);
    }
    v8 = 0;
    v9 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>
                                                    + 64LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
           **a2);
    winrt::check_hresult((signed int *)&v11, v4, &v8);
    _InterlockedDecrement64(&qword_1807285C8);
  }
  else
  {
    v8 = 0;
    v9 = 0LL;
    v5 = (*(__int64 (__fastcall **)(signed __int64, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, **a2);
    winrt::check_hresult((signed int *)&v11, v5, &v8);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
}
