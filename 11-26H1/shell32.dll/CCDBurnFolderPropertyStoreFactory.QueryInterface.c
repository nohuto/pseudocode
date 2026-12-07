/*
 * XREFs of ?QueryInterface@CCDBurnFolderPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnFolderPropertyStoreFactory::QueryInterface(
        CCDBurnFolderPropertyStoreFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806238E0, a2, a3);
}
