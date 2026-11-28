/*
 * XREFs of ?QueryInterface@CLibrariesTransfer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180465EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLibrariesTransfer::QueryInterface(CLibrariesTransfer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CLibrariesTransfer::QueryInterface'::`2'::qit, a2, a3);
}
