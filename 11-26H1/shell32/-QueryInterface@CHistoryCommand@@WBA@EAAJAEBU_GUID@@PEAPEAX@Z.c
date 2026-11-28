/*
 * XREFs of ?QueryInterface@CHistoryCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHistoryCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CHistoryCommand::QueryInterface((CHistoryCommand *)(a1 - 16), a2, a3);
}
