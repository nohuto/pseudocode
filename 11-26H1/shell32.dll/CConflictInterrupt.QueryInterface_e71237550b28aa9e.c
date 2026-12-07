/*
 * XREFs of ?QueryInterface@CConflictInterrupt@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CConflictInterrupt::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CConflictInterrupt::QueryInterface((CConflictInterrupt *)(a1 - 8), a2, a3);
}
