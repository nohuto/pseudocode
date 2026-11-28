/*
 * XREFs of ?First@CPickerSelectedFilesArray@@UEAAJPEAPEAU?$IIterator@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180405840
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@3@@@AEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@3@@@@12@AEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803FA480 (--$Make@V-$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U-$IVectorView@PEAUIStorageItem@Sto.c)
 */

__int64 __fastcall CPickerSelectedFilesArray::First(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  if ( a1 == 48 )
    v6 = 0LL;
  else
    v6 = a1 - 8;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CVectorIterator<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> * &>(
    (__int64 *)&v7,
    &v6);
  v3 = (__int64)v7;
  if ( v7 )
  {
    v4 = (**v7)(v7, &GUID_05b487c2_3830_5d3c_98da_25fa11542dbd, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
