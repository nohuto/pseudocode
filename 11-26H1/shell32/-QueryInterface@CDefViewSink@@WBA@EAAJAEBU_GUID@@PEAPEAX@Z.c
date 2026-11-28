/*
 * XREFs of ?QueryInterface@CDefViewSink@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180341D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefViewSink::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDefViewSink::QueryInterface((CDefViewSink *)(a1 - 16), a2, a3);
}
