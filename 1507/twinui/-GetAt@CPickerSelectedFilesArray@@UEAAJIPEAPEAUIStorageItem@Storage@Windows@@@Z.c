/*
 * XREFs of ?GetAt@CPickerSelectedFilesArray@@UEAAJIPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x180406340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerSelectedFilesArray::GetAt(
        CPickerSelectedFilesArray *this,
        unsigned int a2,
        struct Windows::Storage::IStorageItem **a3)
{
  return CPickerSelectedFilesArray::_GetAt<Windows::Storage::IStorageItem>((__int64)this - 40, a2, (__int64 *)a3);
}
