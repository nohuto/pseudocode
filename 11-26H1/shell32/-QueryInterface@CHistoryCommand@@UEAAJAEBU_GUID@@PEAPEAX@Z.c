/*
 * XREFs of ?QueryInterface@CHistoryCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D4AA0
 * Callers:
 *     ?QueryInterface@CHistoryCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304440 (-QueryInterface@CHistoryCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHistoryCommand::QueryInterface(CHistoryCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CHistoryCommand::QueryInterface'::`2'::qit, a2, a3);
}
