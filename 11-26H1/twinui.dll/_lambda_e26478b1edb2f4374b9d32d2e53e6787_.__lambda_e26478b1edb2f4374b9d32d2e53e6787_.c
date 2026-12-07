/*
 * XREFs of _lambda_e26478b1edb2f4374b9d32d2e53e6787_::__lambda_e26478b1edb2f4374b9d32d2e53e6787_
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall lambda_e26478b1edb2f4374b9d32d2e53e6787_::__lambda_e26478b1edb2f4374b9d32d2e53e6787_(
        CSafeElementProxy **a1)
{
  return Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(a1);
}
