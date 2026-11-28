/*
 * XREFs of ?QueryInterface@CNewItemSubCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023A210
 * Callers:
 *     ?QueryInterface@CNewItemSubCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166F00 (-QueryInterface@CNewItemSubCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNewItemSubCommand::QueryInterface(CNewItemSubCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CNewItemSubCommand::QueryInterface'::`2'::qit, a2, a3);
}
