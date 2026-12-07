/*
 * XREFs of ?QueryInterface@CTopViewCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CTopViewCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTopViewCommand::QueryInterface(CTopViewCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CTopViewCommand::QueryInterface'::`2'::qit, a2, a3);
}
