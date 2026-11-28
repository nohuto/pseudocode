/*
 * XREFs of ?SetSelection@CImmersiveOpenBase@@UEAAJPEAUIShellItemArray@@@Z @ 0x180028D90
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenBase::SetSelection(CImmersiveOpenBase *this, struct IShellItemArray *a2)
{
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((char *)this + 8, a2);
  return 0LL;
}
