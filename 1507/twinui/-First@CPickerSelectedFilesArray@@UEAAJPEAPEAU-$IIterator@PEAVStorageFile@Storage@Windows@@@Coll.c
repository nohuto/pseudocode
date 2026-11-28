/*
 * XREFs of ?First@CPickerSelectedFilesArray@@UEAAJPEAPEAU?$IIterator@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1804058E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CVectorIterator@PEAVStorageFile@Storage@Windows@@U?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@3@@@AEAPEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVectorIterator@PEAVStorageFile@Storage@Windows@@U?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@3@@@@12@AEAPEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803FA500 (--$Make@V-$CVectorIterator@PEAVStorageFile@Storage@Windows@@U-$IVectorView@PEAVStorageFile@Stora.c)
 */

__int64 __fastcall CPickerSelectedFilesArray::First(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  if ( a1 == 32 )
    v6 = 0LL;
  else
    v6 = a1 - 16;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CVectorIterator<Windows::Storage::StorageFile *,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>>,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> * &>(
    (__int64 *)&v7,
    &v6);
  v3 = (__int64)v7;
  if ( v7 )
  {
    v4 = (**v7)(v7, &GUID_43e29f53_0298_55aa_a6c8_4edd323d9598, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
