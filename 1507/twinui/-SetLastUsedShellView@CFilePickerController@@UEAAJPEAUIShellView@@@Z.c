/*
 * XREFs of ?SetLastUsedShellView@CFilePickerController@@UEAAJPEAUIShellView@@@Z @ 0x18042C0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 */

__int64 __fastcall CFilePickerController::SetLastUsedShellView(CFilePickerController *this, struct IShellView *a2)
{
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 185, (__int64)a2);
  return 0LL;
}
