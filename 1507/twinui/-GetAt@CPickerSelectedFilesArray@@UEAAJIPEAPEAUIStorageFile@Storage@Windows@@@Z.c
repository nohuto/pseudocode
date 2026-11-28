/*
 * XREFs of ?GetAt@CPickerSelectedFilesArray@@UEAAJIPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180406330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerSelectedFilesArray::GetAt(
        CPickerSelectedFilesArray *this,
        unsigned int a2,
        struct Windows::Storage::IStorageFile **a3)
{
  return CPickerSelectedFilesArray::_GetAt<Windows::Storage::IStorageFile>((__int64)this - 16, a2, a3);
}
