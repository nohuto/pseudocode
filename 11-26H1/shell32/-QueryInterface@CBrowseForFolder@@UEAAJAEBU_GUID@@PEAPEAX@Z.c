/*
 * XREFs of ?QueryInterface@CBrowseForFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180329710
 * Callers:
 *     ?QueryInterface@CBrowseForFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180329730 (-QueryInterface@CBrowseForFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBrowseForFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180329740 (-QueryInterface@CBrowseForFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBrowseForFolder::QueryInterface(CBrowseForFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CBrowseForFolder::QueryInterface'::`2'::qit, a2, a3);
}
