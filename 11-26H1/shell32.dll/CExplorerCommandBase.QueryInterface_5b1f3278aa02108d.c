/*
 * XREFs of ?QueryInterface@CExplorerCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CExplorerCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerCommandBase::QueryInterface(CExplorerCommandBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CExplorerCommandBase::QueryInterface'::`2'::qit, a2, a3);
}
