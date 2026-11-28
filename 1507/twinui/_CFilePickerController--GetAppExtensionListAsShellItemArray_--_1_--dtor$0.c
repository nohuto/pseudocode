/*
 * XREFs of _CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor$0 @ 0x180424DAF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>((CEnumerableObjectCollection **)(a2 + 88));
}
