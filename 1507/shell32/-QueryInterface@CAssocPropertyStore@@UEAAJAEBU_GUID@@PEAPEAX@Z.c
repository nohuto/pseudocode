/*
 * XREFs of ?QueryInterface@CAssocPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180217700
 * Callers:
 *     ?QueryInterface@CAssocPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801665A0 (-QueryInterface@CAssocPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801665B0 (-QueryInterface@CAssocPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocPropertyStore::QueryInterface(CAssocPropertyStore *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062CFF0, a2, a3);
}
