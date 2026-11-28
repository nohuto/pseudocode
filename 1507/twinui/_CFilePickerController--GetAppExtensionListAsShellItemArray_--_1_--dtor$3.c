/*
 * XREFs of _CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor$3 @ 0x180424DD3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((CEnumerableObjectCollection **)(a2 + 56));
}
