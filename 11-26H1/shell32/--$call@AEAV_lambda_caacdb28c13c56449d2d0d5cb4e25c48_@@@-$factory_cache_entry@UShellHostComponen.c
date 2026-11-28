/*
 * XREFs of ??$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@?$factory_cache_entry@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@UIShellHostComponentStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@Z @ 0x1802228F8
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18049520C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801801BC (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??$get_activation_factory@UIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@winrt@@YA?AUIShellHostComponentStatics@Shell@UI@WindowsUdk@0@AEBUhstring@param@0@@Z @ 0x180222A28 (--$get_activation_factory@UIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@winrt@@YA-AUIS.c)
 *     ??R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@Z @ 0x180222AA8 (--R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@Windo.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1802AD2D8 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>::call<_lambda_caacdb28c13c56449d2d0d5cb4e25c48_ &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  signed __int64 v5; // rdi
  _QWORD v7[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9[2]; // [rsp+50h] [rbp-20h] BYREF

  v9[0] = (__int64)L"WindowsUdk.UI.Shell.ShellHostComponent";
  v9[1] = 38LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, (__int64)v9);
  winrt::get_activation_factory<winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>(v7, v8);
  v5 = v7[0];
  if ( v7[0]
    && (v9[0] = 0LL,
        (**(void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v7[0])(
          v7[0],
          &winrt::impl::guid_v<winrt::impl::IAgileObject>,
          v9),
        v9[0]) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v9);
    v9[0] = (__int64)&qword_1807284E8;
    _InterlockedIncrement64(&qword_1807284E8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>,
            v5,
            0LL) )
    {
      v7[0] = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1807284F0);
    }
    _lambda_caacdb28c13c56449d2d0d5cb4e25c48_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>);
    _InterlockedDecrement64(&qword_1807284E8);
  }
  else
  {
    _lambda_caacdb28c13c56449d2d0d5cb4e25c48_::operator()(a3, a2, v7);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v7);
  return a2;
}
