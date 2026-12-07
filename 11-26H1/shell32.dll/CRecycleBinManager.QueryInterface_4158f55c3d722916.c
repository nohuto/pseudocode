/*
 * XREFs of ?QueryInterface@CRecycleBinManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CRecycleBinManager::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRecycleBinManager::QueryInterface((CRecycleBinManager *)(a1 - 8), a2, a3);
}
