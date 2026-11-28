/*
 * XREFs of ?QueryInterface@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180005040
 * Callers:
 *     ?QueryInterface@CAssocElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166480 (-QueryInterface@CAssocElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocElement::QueryInterface(CAssocElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocElement::QueryInterface'::`2'::qit, a2, a3);
}
