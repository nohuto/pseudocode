/*
 * XREFs of ?InvokeSwitchItem@CAllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x180384EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 */

void __fastcall CAllUpViewController::InvokeSwitchItem(CAllUpViewController *this, struct ISwitchItem *a2)
{
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 8, (__int64)a2);
  CMultitaskingViewControllerBase::InvokeSwitchItem(this, a2);
}
