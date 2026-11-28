/*
 * XREFs of ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A5CC0
 * Callers:
 *     ?QueryInterface@CShellFolderView@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054DBB0 (-QueryInterface@CShellFolderView@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054DBC0 (-QueryInterface@CShellFolderView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054DBD0 (-QueryInterface@CShellFolderView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054DBE0 (-QueryInterface@CShellFolderView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054DBF0 (-QueryInterface@CShellFolderView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054DC00 (-QueryInterface@CShellFolderView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellFolderView::QueryInterface(CShellFolderView *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805F3130, a2, a3);
}
