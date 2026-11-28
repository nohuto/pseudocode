/*
 * XREFs of ?QueryInterface@CAutoComplete@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoComplete::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAutoComplete::QueryInterface((CAutoComplete *)(a1 - 48), a2, a3);
}
