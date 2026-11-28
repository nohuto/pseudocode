/*
 * XREFs of ?QueryInterface@CListViewHost@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801710E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 96), a2, a3);
}
