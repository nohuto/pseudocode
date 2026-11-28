/*
 * XREFs of ?QueryInterface@CTopViewCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D8310
 * Callers:
 *     ?QueryInterface@CTopViewCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180367030 (-QueryInterface@CTopViewCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTopViewCommand::QueryInterface(CTopViewCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CTopViewCommand::QueryInterface'::`2'::qit, a2, a3);
}
