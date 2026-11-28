/*
 * XREFs of ?put_SuggestedSaveFile@CFileSavePicker@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18040E8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIStorageFile@Storage@Windows@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F7D94 (--$As@UIStorageFile@Storage@Windows@@@-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QE.c)
 */

__int64 __fastcall CFileSavePicker::put_SuggestedSaveFile(
        CFileSavePicker *this,
        struct Windows::Storage::IStorageFile *a2)
{
  __int64 *v2; // rdi
  int ValidatedStorageItem; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  SafeRelease<ISharedBitmap>((__int64 *)this - 21);
  ValidatedStorageItem = 0;
  if ( a2 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, &v7);
    if ( ValidatedStorageItem >= 0 )
    {
      ValidatedStorageItem = GetShellItemFromStorageItem(
                               v7,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               (char *)this - 168);
      if ( ValidatedStorageItem >= 0 )
        ValidatedStorageItem = Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<Windows::Storage::IStorageFile>(
                                 &v7,
                                 v2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  return (unsigned int)ValidatedStorageItem;
}
