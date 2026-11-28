/*
 * XREFs of ?QueryInterface@CEnumFolderItemsMultiLevel@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805514B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumFolderItemsMultiLevel::QueryInterface(
        CEnumFolderItemsMultiLevel *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806276E0, a2, a3);
}
