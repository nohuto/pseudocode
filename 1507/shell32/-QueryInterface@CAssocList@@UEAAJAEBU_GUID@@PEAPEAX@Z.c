/*
 * XREFs of ?QueryInterface@CAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001C7F0
 * Callers:
 *     ?QueryInterface@CAssocList@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166570 (-QueryInterface@CAssocList@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocList::QueryInterface(CAssocList *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocList::QueryInterface'::`2'::qit, a2, a3);
}
