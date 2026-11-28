/*
 * XREFs of ?QueryInterface@CFolderItemVerbs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052AAF0
 * Callers:
 *     ?QueryInterface@CFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174370 (-QueryInterface@CFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerbs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174380 (-QueryInterface@CFolderItemVerbs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerbs@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174390 (-QueryInterface@CFolderItemVerbs@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemVerbs::QueryInterface(CFolderItemVerbs *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180632620, a2, a3);
}
