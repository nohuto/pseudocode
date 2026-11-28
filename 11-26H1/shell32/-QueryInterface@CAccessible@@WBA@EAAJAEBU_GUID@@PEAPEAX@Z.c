/*
 * XREFs of ?QueryInterface@CAccessible@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805620A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAccessible::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAccessible::QueryInterface((CAccessible *)(a1 - 16), a2, a3);
}
