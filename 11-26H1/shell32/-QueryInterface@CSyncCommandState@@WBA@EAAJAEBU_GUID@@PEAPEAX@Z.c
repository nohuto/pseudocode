/*
 * XREFs of ?QueryInterface@CSyncCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSyncCommandState::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSyncCommandState::QueryInterface((CSyncCommandState *)(a1 - 16), a2, a3);
}
