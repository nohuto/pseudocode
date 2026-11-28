/*
 * XREFs of ?QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadingPaneCallback::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CReadingPaneCallback::QueryInterface((CReadingPaneCallback *)(a1 - 8), a2, a3);
}
