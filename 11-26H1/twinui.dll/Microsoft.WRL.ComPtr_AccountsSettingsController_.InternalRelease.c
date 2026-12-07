/*
 * XREFs of ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??1AccountsSettingsUI@@UEAA@XZ
 *     ??1CRunningShareSink@@UEAA@XZ
 *     ??1PermissionsUI@@UEAA@XZ
 *     ??1SettingsUI@@UEAA@XZ
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ
 *     ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z
 *     ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z
 *     _lambda_4ae24233cea6a441cc02de3eff5329e2_::__lambda_4ae24233cea6a441cc02de3eff5329e2_
 *     _lambda_e26478b1edb2f4374b9d32d2e53e6787_::__lambda_e26478b1edb2f4374b9d32d2e53e6787_
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_::_DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(CSafeElementProxy **a1)
{
  CSafeElementProxy *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CSafeElementProxy::Release(v1);
  }
  return result;
}
