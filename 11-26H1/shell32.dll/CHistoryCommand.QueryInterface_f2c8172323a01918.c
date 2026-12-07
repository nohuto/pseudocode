/*
 * XREFs of ?QueryInterface@CHistoryCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CHistoryCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CHistoryCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CHistoryCommand::QueryInterface((CHistoryCommand *)(a1 - 16), a2, a3);
}
