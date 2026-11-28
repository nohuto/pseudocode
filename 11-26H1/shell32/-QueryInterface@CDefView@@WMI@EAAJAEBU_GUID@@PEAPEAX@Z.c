/*
 * XREFs of ?QueryInterface@CDefView@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180341CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefView::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 200), a2, a3);
}
