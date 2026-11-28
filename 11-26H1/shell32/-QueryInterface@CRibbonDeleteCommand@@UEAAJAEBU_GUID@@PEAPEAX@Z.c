/*
 * XREFs of ?QueryInterface@CRibbonDeleteCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD860
 * Callers:
 *     ?QueryInterface@CRibbonDeleteCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304730 (-QueryInterface@CRibbonDeleteCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRibbonDeleteCommand::QueryInterface(CRibbonDeleteCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CRibbonDeleteCommand::QueryInterface'::`2'::qit, a2, a3);
}
