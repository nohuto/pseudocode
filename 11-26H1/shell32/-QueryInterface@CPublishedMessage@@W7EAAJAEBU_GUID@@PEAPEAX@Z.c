/*
 * XREFs of ?QueryInterface@CPublishedMessage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AE1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedMessage::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPublishedMessage::QueryInterface((CPublishedMessage *)(a1 - 8), a2, a3);
}
