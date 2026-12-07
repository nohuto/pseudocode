/*
 * XREFs of ??$call@P6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@34@@Z@?$factory_cache_entry@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@UIUISettingsControllerStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@2@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@52@@Z@Z
 * Callers:
 *     ??$call_factory_cast@P6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@34@@ZUUISettingsController@67834@U567834@V_lambda_4d8e94c9ab6887d2b642d3b894f8b627_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4d8e94c9ab6887d2b642d3b894f8b627_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::UI::ViewManagement::Core::UISettingsController> (*)(winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // rcx
  signed int v7; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-58h] BYREF
  __int128 v9; // [rsp+30h] [rbp-50h]
  __int64 v10[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11[2]; // [rsp+60h] [rbp-20h] BYREF
  signed __int64 v12; // [rsp+70h] [rbp-10h] BYREF

  v11[0] = (__int64)L"Windows.UI.ViewManagement.Core.UISettingsController";
  v11[1] = 51LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v11);
  v11[0] = 0LL;
  v8 = 0;
  v9 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v7,
    v10,
    (__int64)&winrt::impl::guid_v<winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>,
    (__int64)v11);
  winrt::check_hresult(&v7, v7, &v8);
  v5 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v11[0];
  v12 = v11[0];
  if ( v11[0] && (v11[0] = 0LL, (**v5)(v5, &winrt::impl::guid_v<winrt::impl::IAgileObject>, v11), v11[0]) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v11);
    v11[0] = (__int64)&qword_180728648;
    _InterlockedIncrement64(&qword_180728648);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>,
            v12,
            0LL) )
    {
      v12 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180728650);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>);
    _InterlockedDecrement64(&qword_180728648);
  }
  else
  {
    (*a3)(a2, &v12);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12);
  return a2;
}
