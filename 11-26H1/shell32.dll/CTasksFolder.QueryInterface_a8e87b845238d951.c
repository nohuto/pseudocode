/*
 * XREFs of ?QueryInterface@CTasksFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CTasksFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CTasksFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CTasksFolder::QueryInterface((CTasksFolder *)(a1 - 32), a2, a3);
}
