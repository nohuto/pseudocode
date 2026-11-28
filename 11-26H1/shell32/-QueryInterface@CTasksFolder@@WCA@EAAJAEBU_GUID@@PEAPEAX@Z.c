/*
 * XREFs of ?QueryInterface@CTasksFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804009C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTasksFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CTasksFolder::QueryInterface((CTasksFolder *)(a1 - 32), a2, a3);
}
