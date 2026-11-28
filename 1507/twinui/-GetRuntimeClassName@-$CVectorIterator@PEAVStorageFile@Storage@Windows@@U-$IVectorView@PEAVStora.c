/*
 * XREFs of ?GetRuntimeClassName@?$CVectorIterator@PEAVStorageFile@Storage@Windows@@U?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@3@@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180407D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CVectorIterator<Windows::Storage::StorageFile *,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IIterator`1<Windows.Storage.StorageFile>",
           0x47u,
           a2);
}
