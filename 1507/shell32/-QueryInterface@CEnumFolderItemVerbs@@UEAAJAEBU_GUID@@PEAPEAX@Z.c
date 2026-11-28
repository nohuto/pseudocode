/*
 * XREFs of ?QueryInterface@CEnumFolderItemVerbs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052AA40
 * Callers:
 *     ?QueryInterface@CEnumFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174300 (-QueryInterface@CEnumFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumFolderItemVerbs::QueryInterface(CEnumFolderItemVerbs *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806325E8, a2, a3);
}
