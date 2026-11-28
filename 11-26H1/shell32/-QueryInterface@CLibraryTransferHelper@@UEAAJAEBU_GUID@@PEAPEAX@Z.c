/*
 * XREFs of ?QueryInterface@CLibraryTransferHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805A0C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLibraryTransferHelper::QueryInterface(
        CLibraryTransferHelper *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CLibraryTransferHelper::QueryInterface'::`2'::qit, a2, a3);
}
