/*
 * XREFs of ?SetSelection@CAppsFolderVerbExecute@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802823C0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 */

__int64 __fastcall CAppsFolderVerbExecute::SetSelection(CAppsFolderVerbExecute *this, struct IShellItemArray *a2)
{
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 2, (__int64)a2);
  return 0LL;
}
