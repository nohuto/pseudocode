/*
 * XREFs of ??$call@AEAV_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@@?$factory_cache_entry@UStackPanel@Controls@Xaml@UI@Microsoft@winrt@@UIStackPanelFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@@Z
 * Callers:
 *     ??0StackPanel@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@QEBA@AEBUIStackPanelFactory@Controls@Xaml@UI@Microsoft@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Xaml::Controls::StackPanel,winrt::Microsoft::UI::Xaml::Controls::IStackPanelFactory>::call<_lambda_dbf28d62c67b14cb9807fc7f28fef895_ &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD **a3)
{
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // rdi
  __int64 *v7[2]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+38h] [rbp-48h]
  __int64 v10[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v11[2]; // [rsp+68h] [rbp-18h] BYREF

  v11[0] = (__int64)L"Microsoft.UI.Xaml.Controls.StackPanel";
  v11[1] = 37LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v11);
  v11[0] = 0LL;
  v8 = 0;
  v9 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    v7,
    v10,
    (__int64)&winrt::impl::guid_v<winrt::Microsoft::UI::Xaml::Controls::IStackPanelFactory>,
    (__int64)v11);
  winrt::check_hresult((signed int *)v7, (signed int)v7[0], &v8);
  v5 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v11[0];
  v7[0] = (__int64 *)v11[0];
  if ( v11[0] && (v11[0] = 0LL, (**v5)(v5, &winrt::impl::guid_v<winrt::impl::IAgileObject>, v11), v11[0]) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v11);
    v11[0] = (__int64)&qword_18072A0D8;
    _InterlockedIncrement64(&qword_18072A0D8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::StackPanel,winrt::Microsoft::UI::Xaml::Controls::IStackPanelFactory>,
            (signed __int64)v5,
            0LL) )
    {
      v7[0] = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18072A0E0);
    }
    _lambda_dbf28d62c67b14cb9807fc7f28fef895_::operator()(
      a3,
      a2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::StackPanel,winrt::Microsoft::UI::Xaml::Controls::IStackPanelFactory>);
    _InterlockedDecrement64(&qword_18072A0D8);
  }
  else
  {
    _lambda_dbf28d62c67b14cb9807fc7f28fef895_::operator()(a3, a2, v7);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v7);
  return a2;
}
