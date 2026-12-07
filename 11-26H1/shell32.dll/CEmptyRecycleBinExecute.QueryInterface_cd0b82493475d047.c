/*
 * XREFs of ?QueryInterface@CEmptyRecycleBinExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CEmptyRecycleBinExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CEmptyRecycleBinExecute::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CEmptyRecycleBinExecute::QueryInterface((CEmptyRecycleBinExecute *)(a1 - 32), a2, a3);
}
