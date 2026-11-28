/*
 * XREFs of ??$Make@V?$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@3@@@AEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@3@@@@12@AEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803FA480
 * Callers:
 *     ?First@CPickerSelectedFilesArray@@UEAAJPEAPEAU?$IIterator@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180405840 (-First@CPickerSelectedFilesArray@@UEAAJPEAPEAU-$IIterator@PEAUIStorageItem@Storage@Windows@@@Col.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@3@@@QEAA@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803FE410 (--0-$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U-$IVectorView@PEAUIStorageItem@Storage@W.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CVectorIterator<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> * &>(
        __int64 *a1,
        _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CVectorIterator<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>::CVectorIterator<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>(
           v4,
           *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
