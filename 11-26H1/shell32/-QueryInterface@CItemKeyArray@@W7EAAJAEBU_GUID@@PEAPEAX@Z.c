/*
 * XREFs of ?QueryInterface@CItemKeyArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032EC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemKeyArray::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CItemKeyArray::QueryInterface((CItemKeyArray *)(a1 - 8), a2, a3);
}
