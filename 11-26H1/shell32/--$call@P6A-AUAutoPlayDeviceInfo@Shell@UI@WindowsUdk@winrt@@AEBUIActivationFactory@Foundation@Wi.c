/*
 * XREFs of ??$call@P6A?AUAutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UAutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUAutoPlayDeviceInfo@Shell@UI@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z @ 0x18027F2A4
 * Callers:
 *     ??0AutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x180350178 (--0AutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x1800F2C48 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801801BC (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1802AD2D8 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  _BYTE v6[32]; // [rsp+28h] [rbp-48h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 v8[2]; // [rsp+50h] [rbp-20h] BYREF

  v8[0] = (__int64)L"WindowsUdk.UI.Shell.AutoPlayDeviceInfo";
  v8[1] = 38LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, (__int64)v8);
  winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v7, (__int64)v6);
  if ( v7 && (v8[0] = 0LL, (**v7)(v7, &winrt::impl::guid_v<winrt::impl::IAgileObject>, v8), v8[0]) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v8);
    v8[0] = (__int64)&qword_180728548;
    _InterlockedIncrement64(&qword_180728548);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo,winrt::Windows::Foundation::IActivationFactory>,
            (signed __int64)v7,
            0LL) )
    {
      v7 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180728550);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo,winrt::Windows::Foundation::IActivationFactory>);
    _InterlockedDecrement64(&qword_180728548);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v7);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v7);
  return a2;
}
