/*
 * XREFs of ?QueryInterface@CUndoManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180168C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUndoManager::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUndoManager::QueryInterface((CUndoManager *)(a1 - 8), a2, a3);
}
