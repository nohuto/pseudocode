/*
 * XREFs of ?QueryInterface@CExecuteCommandBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BE380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExecuteCommandBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExecuteCommandBase::QueryInterface((CExecuteCommandBase *)(a1 - 32), a2, a3);
}
