/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9F10
 * Callers:
 *     ?QueryInterface@CDefFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0E50 (-QueryInterface@CDefFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0E60 (-QueryInterface@CDefFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0E70 (-QueryInterface@CDefFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0E80 (-QueryInterface@CDefFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0E90 (-QueryInterface@CDefFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0EA0 (-QueryInterface@CDefFolderMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0EB0 (-QueryInterface@CDefFolderMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0EC0 (-QueryInterface@CDefFolderMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0ED0 (-QueryInterface@CDefFolderMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0EE0 (-QueryInterface@CDefFolderMenu@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0EF0 (-QueryInterface@CDefFolderMenu@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefFolderMenu::QueryInterface(CDefFolderMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CDefFolderMenu::QueryInterface'::`2'::qit, a2, a3);
}
