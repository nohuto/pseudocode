/*
 * XREFs of ?QueryInterface@CLibraryBaseRibbonCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLibraryBaseRibbonCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCopyMoveToMenuCommand::QueryInterface((CCopyMoveToMenuCommand *)(a1 - 16), a2, a3);
}
