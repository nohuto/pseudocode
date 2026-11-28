/*
 * XREFs of ?SetSelection@CAssociationLaunchExecuteCommand@@UEAAJPEAUIShellItemArray@@@Z @ 0x180005090
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 */

__int64 __fastcall CAssociationLaunchExecuteCommand::SetSelection(
        CAssociationLaunchExecuteCommand *this,
        struct IShellItemArray *a2)
{
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((char *)this + 88, a2);
  return 0LL;
}
