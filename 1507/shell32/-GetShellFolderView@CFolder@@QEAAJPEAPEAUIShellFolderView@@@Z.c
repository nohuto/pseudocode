/*
 * XREFs of ?GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z @ 0x18052E3C4
 * Callers:
 *     ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z @ 0x18052E72C (-InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180530DA0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180531480 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolder::GetShellFolderView(IUnknown **this, struct IShellFolderView **a2)
{
  return IUnknown_QueryService(this[19], &IID_IFolderView, &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, (void **)a2);
}
