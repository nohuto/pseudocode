/*
 * XREFs of ??1?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAA@XZ @ 0x1801B64AC
 * Callers:
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180026C90 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __GetExtensionListItemPropertyStoreForAppItem_::_1_::dtor$2 @ 0x18041B923 (__GetExtensionListItemPropertyStoreForAppItem_--_1_--dtor$2.c)
 *     _CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor$5 @ 0x180424DEB (_CFilePickerController--GetAppExtensionListAsShellItemArray_--_1_--dtor$5.c)
 *     _CContactPickerController::v_DetermineInitialNavigationLocation_::_1_::dtor$3 @ 0x18043F1B0 (_CContactPickerController--v_DetermineInitialNavigationLocation_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IExtensionListItem>::~ComPtr<IExtensionListItem>(CExtensionListItem **a1)
{
  return Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(a1);
}
