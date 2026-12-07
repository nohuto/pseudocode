/*
 * XREFs of ??$call@AEAV_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_@@@?$factory_cache_entry@UToastNotification@Notifications@UI@Windows@winrt@@UIToastNotificationFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_@@@Z
 * Callers:
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@QEBA@AEBUIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::Notifications::ToastNotification,winrt::Windows::UI::Notifications::IToastNotificationFactory>::call<_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_ &>(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3)
{
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // rdi
  __int64 *v7[2]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+38h] [rbp-48h]
  __int64 v10[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v11[2]; // [rsp+68h] [rbp-18h] BYREF

  v11[0] = (__int64)L"Windows.UI.Notifications.ToastNotification";
  v11[1] = 42LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v11);
  v11[0] = 0LL;
  v8 = 0;
  v9 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    v7,
    v10,
    (__int64)&winrt::impl::guid_v<winrt::Windows::UI::Notifications::IToastNotificationFactory>,
    (__int64)v11);
  winrt::check_hresult((signed int *)v7, (signed int)v7[0], &v8);
  v5 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v11[0];
  v7[0] = (__int64 *)v11[0];
  if ( v11[0] && (v11[0] = 0LL, (**v5)(v5, &winrt::impl::guid_v<winrt::impl::IAgileObject>, v11), v11[0]) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v11);
    v11[0] = (__int64)&qword_18072A178;
    _InterlockedIncrement64(&qword_18072A178);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotification,winrt::Windows::UI::Notifications::IToastNotificationFactory>,
            (signed __int64)v5,
            0LL) )
    {
      v7[0] = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18072A180);
    }
    _lambda_f2d2bd2f21d3b5d0093a056179f012c2_::operator()(
      a3,
      a2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotification,winrt::Windows::UI::Notifications::IToastNotificationFactory>);
    _InterlockedDecrement64(&qword_18072A178);
  }
  else
  {
    _lambda_f2d2bd2f21d3b5d0093a056179f012c2_::operator()(a3, a2, v7);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v7);
  return a2;
}
