/*
 * XREFs of ?SetStorageProviderData@CFileAssocList@@UEAAJPEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x180167B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileAssocList::SetStorageProviderData(CFileAssocList *this, struct STORAGE_PROVIDER_DATA *a2)
{
  *(_QWORD *)((char *)this + 36) = *(_QWORD *)a2;
  return 0LL;
}
