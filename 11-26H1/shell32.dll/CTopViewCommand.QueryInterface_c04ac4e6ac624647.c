/*
 * XREFs of ?QueryInterface@CTopViewCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CTopViewCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CTopViewCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CTopViewCommand::QueryInterface((CTopViewCommand *)(a1 - 16), a2, a3);
}
