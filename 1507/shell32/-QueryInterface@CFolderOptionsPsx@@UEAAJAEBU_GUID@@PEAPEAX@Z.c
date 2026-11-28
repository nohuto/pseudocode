/*
 * XREFs of ?QueryInterface@CFolderOptionsPsx@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A5BB0
 * Callers:
 *     ?QueryInterface@CFolderOptionsPsx@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172F00 (-QueryInterface@CFolderOptionsPsx@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderOptionsPsx@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172F10 (-QueryInterface@CFolderOptionsPsx@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderOptionsPsx::QueryInterface(CFolderOptionsPsx *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180631560, a2, a3);
}
