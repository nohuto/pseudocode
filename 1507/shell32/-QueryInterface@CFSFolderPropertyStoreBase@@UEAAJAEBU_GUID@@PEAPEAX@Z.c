/*
 * XREFs of ?QueryInterface@CFSFolderPropertyStoreBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180479F90
 * Callers:
 *     ?QueryInterface@CFSFolderPropertyStoreBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172720 (-QueryInterface@CFSFolderPropertyStoreBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolderPropertyStoreBase::QueryInterface(
        CFSFolderPropertyStoreBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806A80D8, a2, a3);
}
