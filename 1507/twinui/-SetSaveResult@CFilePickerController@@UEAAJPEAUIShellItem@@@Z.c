/*
 * XREFs of ?SetSaveResult@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x18042C2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 */

__int64 __fastcall CFilePickerController::SetSaveResult(CFilePickerController *this, struct IShellItem *a2)
{
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 49, (__int64)a2);
  return 0LL;
}
