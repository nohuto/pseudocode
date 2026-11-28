/*
 * XREFs of ?QueryInterface@CFolderItemVerbs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054FF90
 * Callers:
 *     ?QueryInterface@CFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054FFB0 (-QueryInterface@CFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerbs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054FFC0 (-QueryInterface@CFolderItemVerbs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerbs@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054FFD0 (-QueryInterface@CFolderItemVerbs@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemVerbs::QueryInterface(CFolderItemVerbs *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806275E0, a2, a3);
}
