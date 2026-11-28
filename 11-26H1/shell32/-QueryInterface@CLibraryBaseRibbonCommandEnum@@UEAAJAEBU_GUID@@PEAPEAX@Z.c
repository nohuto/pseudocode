/*
 * XREFs of ?QueryInterface@CLibraryBaseRibbonCommandEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E4070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLibraryBaseRibbonCommandEnum::QueryInterface(
        CLibraryBaseRibbonCommandEnum *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CLibraryBaseRibbonCommandEnum::QueryInterface'::`2'::qit, a2, a3);
}
