/*
 * XREFs of ?QueryInterface@CCopyMoveToMenuCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D4A80
 * Callers:
 *     ?QueryInterface@CCopyMoveToMenuCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E3DF0 (-QueryInterface@CCopyMoveToMenuCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyMoveToMenuCommand::QueryInterface(
        CCopyMoveToMenuCommand *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, a2, a3);
}
