/*
 * XREFs of ?QueryInterface@CFolderItemVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052AAD0
 * Callers:
 *     ?QueryInterface@CFolderItemVerb@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174350 (-QueryInterface@CFolderItemVerb@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174360 (-QueryInterface@CFolderItemVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemVerb::QueryInterface(CFolderItemVerb *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180632670, a2, a3);
}
