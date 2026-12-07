/*
 * XREFs of ?QueryInterface@CCopyMoveToItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCopyMoveToItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCopyMoveToItem::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCopyMoveToItem::QueryInterface((CCopyMoveToItem *)(a1 - 16), a2, a3);
}
