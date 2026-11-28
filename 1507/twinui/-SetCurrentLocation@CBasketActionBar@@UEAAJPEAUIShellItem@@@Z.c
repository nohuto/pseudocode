/*
 * XREFs of ?SetCurrentLocation@CBasketActionBar@@UEAAJPEAUIShellItem@@@Z @ 0x180433600
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 */

__int64 __fastcall CBasketActionBar::SetCurrentLocation(CBasketActionBar *this, struct IShellItem *a2)
{
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 1, (__int64)a2);
  return CBasketActionBar::_UpdateUIState(this);
}
