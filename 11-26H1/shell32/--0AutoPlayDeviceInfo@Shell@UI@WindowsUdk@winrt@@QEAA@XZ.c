/*
 * XREFs of ??0AutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x180350178
 * Callers:
 *     ??$make_unique@UWinUIDeviceAutoPlayContext@@$$V$0A@@std@@YA?AV?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@0@XZ @ 0x18034FF18 (--$make_unique@UWinUIDeviceAutoPlayContext@@$$V$0A@@std@@YA-AV-$unique_ptr@UWinUIDeviceAutoPlayC.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180357360 (s_ProcessWinUIDeviceArrival.c)
 * Callees:
 *     ??$call@P6A?AUAutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UAutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUAutoPlayDeviceInfo@Shell@UI@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z @ 0x18027F2A4 (--$call@P6A-AUAutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Wi.c)
 *     ??$ActivateInstance@UAutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUAutoPlayDeviceInfo@Shell@UI@WindowsUdk@3@XZ @ 0x18034F608 (--$ActivateInstance@UAutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundatio.c)
 */

// Hidden C++ exception states: #wind=1
struct IUnknown *__fastcall winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo::AutoPlayDeviceInfo(struct IUnknown *this)
{
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v3)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+30h] [rbp+8h] BYREF

  v3 = (const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64))&qword_180728548;
  _InterlockedIncrement64(&qword_180728548);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo>(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo,winrt::Windows::Foundation::IActivationFactory>,
      this);
    _InterlockedDecrement64(&qword_180728548);
  }
  else
  {
    _InterlockedDecrement64(&qword_180728548);
    v3 = _lambda_5160598eb0b2ae4c1c6b45fcc7dae158_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)this,
      (__int64)this,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return this;
}
