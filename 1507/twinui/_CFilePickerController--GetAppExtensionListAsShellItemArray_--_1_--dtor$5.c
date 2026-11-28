/*
 * XREFs of _CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor$5 @ 0x180424DEB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IExtensionListItem>::~ComPtr<IExtensionListItem>((CExtensionListItem **)(a2 + 80));
}
