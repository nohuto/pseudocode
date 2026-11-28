/*
 * XREFs of ??$Make@V?$CVectorIterator@PEAVStorageFile@Storage@Windows@@U?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@3@@@AEAPEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVectorIterator@PEAVStorageFile@Storage@Windows@@U?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@3@@@@12@AEAPEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803FA500
 * Callers:
 *     ?First@CPickerSelectedFilesArray@@UEAAJPEAPEAU?$IIterator@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1804058E0 (-First@CPickerSelectedFilesArray@@UEAAJPEAPEAU-$IIterator@PEAVStorageFile@Storage@Windows@@@Coll.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CVectorIterator@PEAVStorageFile@Storage@Windows@@U?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@3@@@QEAA@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803FE4AC (--0-$CVectorIterator@PEAVStorageFile@Storage@Windows@@U-$IVectorView@PEAVStorageFile@Storage@Win.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CVectorIterator<Windows::Storage::StorageFile *,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>>,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> * &>(
        __int64 *a1,
        _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CVectorIterator<Windows::Storage::StorageFile *,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>>::CVectorIterator<Windows::Storage::StorageFile *,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>>(
           v4,
           *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
