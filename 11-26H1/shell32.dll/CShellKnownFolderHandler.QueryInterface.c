/*
 * XREFs of ?QueryInterface@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellKnownFolderHandler::QueryInterface(
        CShellKnownFolderHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180624310, a2, a3);
}
