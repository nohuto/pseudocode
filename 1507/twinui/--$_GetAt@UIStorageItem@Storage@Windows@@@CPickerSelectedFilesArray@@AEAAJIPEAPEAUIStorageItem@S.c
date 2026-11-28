/*
 * XREFs of ??$_GetAt@UIStorageItem@Storage@Windows@@@CPickerSelectedFilesArray@@AEAAJIPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x1803FCE64
 * Callers:
 *     ?GetAt@CPickerSelectedFilesArray@@UEAAJIPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x180406340 (-GetAt@CPickerSelectedFilesArray@@UEAAJIPEAPEAUIStorageItem@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     MaybeUnwrapAppInstanceFolderDelegateItem @ 0x180518850 (MaybeUnwrapAppInstanceFolderDelegateItem.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPickerSelectedFilesArray::_GetAt<Windows::Storage::IStorageItem>(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  __int64 v4; // r15
  int v6; // ebx
  __int64 v7; // rdi
  int v8; // r8d
  __int64 v9; // rbx
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+90h] [rbp+30h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+48h] BYREF

  pv[1] = (LPVOID)-2LL;
  v4 = a2;
  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v11 = 0LL;
    v7 = *(_QWORD *)(a1 + 72);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, (unsigned int)v4, &v11);
    if ( v6 >= 0 )
    {
      pv[0] = 0LL;
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      CoTaskMemFree(0LL);
      v6 = MaybeUnwrapAppInstanceFolderDelegateItem(v11, 1, v8, (unsigned int)&v13, (__int64)pv);
      if ( v6 >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v6 = CreateStorageItemFromShellItem_FullTrustCaller_ForPackage(
               v15,
               (unsigned int)v13,
               pv[0],
               &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
               &v14);
        if ( v6 >= 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v4) )
          {
            v13 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
            v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
                   v14,
                   &GUID_acbee6af_a4e6_4a11_83a2_beba6094ec03,
                   &v13);
            if ( v6 >= 0 )
              v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 48LL))(
                     v13,
                     *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v4));
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          }
          if ( v6 >= 0 )
          {
            v9 = v14;
            if ( v14 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
              v9 = v14;
            }
            *a3 = v9;
            v6 = 0;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      CoTaskMemFree(pv[0]);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
