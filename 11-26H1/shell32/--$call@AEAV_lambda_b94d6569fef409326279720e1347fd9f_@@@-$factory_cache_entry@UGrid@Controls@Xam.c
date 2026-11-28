/*
 * XREFs of ??$call@AEAV_lambda_b94d6569fef409326279720e1347fd9f_@@@?$factory_cache_entry@UGrid@Controls@Xaml@UI@Microsoft@winrt@@UIGridFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_b94d6569fef409326279720e1347fd9f_@@@Z @ 0x180200E8C
 * Callers:
 *     ??0Grid@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ @ 0x1801FB3F0 (--0Grid@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801801BC (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801F2E90 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??R_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@QEBA@AEBUIStackPanelFactory@Controls@Xaml@UI@Microsoft@winrt@@@Z @ 0x18020010C (--R_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@QEBA@AEBUIStackPanelFactory@Controls@Xaml@UI@Micro.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1802AD2D8 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Xaml::Controls::Grid,winrt::Microsoft::UI::Xaml::Controls::IGridFactory>::call<_lambda_b94d6569fef409326279720e1347fd9f_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // rdi
  int v7[4]; // [rsp+20h] [rbp-60h] BYREF
  int v8; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+38h] [rbp-48h]
  _QWORD v10[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v11[2]; // [rsp+68h] [rbp-18h] BYREF

  v11[0] = (__int64)L"Microsoft.UI.Xaml.Controls.Grid";
  v11[1] = 31LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v11);
  v11[0] = 0LL;
  v8 = 0;
  v9 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    v7,
    v10,
    (__int64)&winrt::impl::guid_v<winrt::Microsoft::UI::Xaml::Controls::IGridFactory>,
    (__int64)v11);
  winrt::check_hresult(v7, v7[0], (__int64)&v8);
  v5 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v11[0];
  *(_QWORD *)v7 = v11[0];
  if ( v11[0] && (v11[0] = 0LL, (**v5)(v5, &winrt::impl::guid_v<winrt::impl::IAgileObject>, v11), v11[0]) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v11);
    v11[0] = (__int64)&qword_18072A0F8;
    _InterlockedIncrement64(&qword_18072A0F8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::Grid,winrt::Microsoft::UI::Xaml::Controls::IGridFactory>,
            (signed __int64)v5,
            0LL) )
    {
      *(_QWORD *)v7 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18072A100);
    }
    _lambda_dbf28d62c67b14cb9807fc7f28fef895_::operator()(
      a3,
      a2,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::Grid,winrt::Microsoft::UI::Xaml::Controls::IGridFactory>);
    _InterlockedDecrement64(&qword_18072A0F8);
  }
  else
  {
    _lambda_dbf28d62c67b14cb9807fc7f28fef895_::operator()(a3, a2, (__int64)v7);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v7);
  return a2;
}
