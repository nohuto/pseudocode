/*
 * XREFs of ?QueryInterface@CCommonParentUndoUnit@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180359280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonParentUndoUnit::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonParentUndoUnit::QueryInterface((CCommonParentUndoUnit *)(a1 - 32), a2, a3);
}
