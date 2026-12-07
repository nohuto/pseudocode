/*
 * XREFs of ?QueryInterface@CLibraryBaseRibbonCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CLibraryBaseRibbonCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLibraryBaseRibbonCommand::QueryInterface(
        CLibraryBaseRibbonCommand *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CLibraryBaseRibbonCommand::QueryInterface'::`2'::qit, a2, a3);
}
