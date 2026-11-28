/*
 * XREFs of _CFilePickerController::ProtectFile_::_1_::dtor$1 @ 0x18042BC6D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFilePickerController::ProtectFile_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((void *)(a2 + 200));
}
