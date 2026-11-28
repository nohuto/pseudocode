/*
 * XREFs of ??$_GetAt@UIStorageFile@Storage@Windows@@@CPickerSelectedFilesArray@@AEAAJIPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803FCC88
 * Callers:
 *     ?GetAt@CPickerSelectedFilesArray@@UEAAJIPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180406330 (-GetAt@CPickerSelectedFilesArray@@UEAAJIPEAPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIStorageFileInternal@@@?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageFileInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F7DE8 (--$As@UIStorageFileInternal@@@-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEBAJV-$Co.c)
 *     MaybeUnwrapAppInstanceFolderDelegateItem @ 0x180518850 (MaybeUnwrapAppInstanceFolderDelegateItem.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPickerSelectedFilesArray::_GetAt<Windows::Storage::IStorageFile>(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  __int64 v4; // r15
  int v6; // ebx
  __int64 v7; // rdi
  int v8; // r8d
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+90h] [rbp+30h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+48h] BYREF

  pv[1] = (LPVOID)-2LL;
  v4 = a2;
  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v10 = 0LL;
    v7 = *(_QWORD *)(a1 + 72);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, (unsigned int)v4, &v10);
    if ( v6 >= 0 )
    {
      pv[0] = 0LL;
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      CoTaskMemFree(0LL);
      v6 = MaybeUnwrapAppInstanceFolderDelegateItem(v10, 1, v8, (unsigned int)&v12, (__int64)pv);
      if ( v6 >= 0 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        v6 = CreateStorageItemFromShellItem_FullTrustCaller_ForPackage(
               v14,
               (unsigned int)v12,
               pv[0],
               &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea,
               &v13);
        if ( v6 >= 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v4) )
          {
            v12 = 0LL;
            v6 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::As<IStorageFileInternal>(&v13, &v12);
            if ( v6 >= 0 )
              v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 48LL))(
                     v12,
                     *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v4));
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          }
          if ( v6 >= 0 )
          {
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
            *a3 = v13;
            v6 = 0;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      CoTaskMemFree(pv[0]);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
