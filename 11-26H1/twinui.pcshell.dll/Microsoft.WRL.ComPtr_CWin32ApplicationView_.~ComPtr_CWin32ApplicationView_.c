/*
 * XREFs of ??1?$ComPtr@VCWin32ApplicationView@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?v_RefreshEnterpriseIdIfNeeded@CWin32ApplicationView@@EEAAJXZ
 *     _CApplicationViewManager::AddWin32ApplicationView_::_1_::dtor$0
 *     _CApplicationViewManager::GetOwnerAppView_::_1_::dtor$0
 *     _CApplicationViewManager::GetSwitchWindow_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CWin32ApplicationView>::~ComPtr<CWin32ApplicationView>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CWin32ApplicationView>::InternalRelease(a1);
}
