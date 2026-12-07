/*
 * XREFs of ?QueryInterface@CCopyMoveToItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCopyMoveToItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyMoveToItem::QueryInterface(CCopyMoveToItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCopyMoveToItem::QueryInterface'::`2'::qit, a2, a3);
}
