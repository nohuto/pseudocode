/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_::_DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_ @ 0x18030DEA4
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_::_scalar_deleting_destructor_ @ 0x18030E2B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyou_ea_18030E2B0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E468C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long__noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_::_DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
