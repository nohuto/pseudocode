/*
 * XREFs of ??1ExplorerCommandItem@@QEAA@XZ @ 0x1801138E4
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180111B30 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x18035DC28 (--_GExplorerCommandItem@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ExplorerCommandItem::~ExplorerCommandItem(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
}
