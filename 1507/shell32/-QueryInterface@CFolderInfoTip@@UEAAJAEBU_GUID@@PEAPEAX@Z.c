/*
 * XREFs of ?QueryInterface@CFolderInfoTip@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037BB70
 * Callers:
 *     ?QueryInterface@CFolderInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CEE0 (-QueryInterface@CFolderInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CEF0 (-QueryInterface@CFolderInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CF00 (-QueryInterface@CFolderInfoTip@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CF10 (-QueryInterface@CFolderInfoTip@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderInfoTip::QueryInterface(CFolderInfoTip *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062F700, a2, a3);
}
