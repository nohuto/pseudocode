/*
 * XREFs of ?Get@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180405CD8
 * Callers:
 *     ?GetResults@?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAUIStorageFolder@Storage@4@@Z @ 0x180407D30 (-GetResults@-$AsyncOperationStub@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803FC884 (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     ??$Unmarshal@UIStreamedFileDataRequestedCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803FC8C4 (--$Unmarshal@UIStreamedFileDataRequestedCallback@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$Com.c)
 *     ?Close@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ @ 0x1804040A8 (-Close@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CStorageItemResult<Windows::Storage::IStorageFolder>::Get(__int64 a1, __int64 *a2)
{
  int StorageItemFromShellItem; // ebx
  __int64 *v5; // rsi
  LPSTREAM **v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rcx
  int v9; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp+38h] BYREF
  __int64 v14; // [rsp+98h] [rbp+40h] BYREF
  void *v15; // [rsp+A0h] [rbp+48h] BYREF
  void *v16; // [rsp+A8h] [rbp+50h] BYREF

  *a2 = 0LL;
  StorageItemFromShellItem = 0;
  v5 = (__int64 *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 24) )
    goto LABEL_20;
  v6 = (LPSTREAM **)(a1 + 32);
  if ( !*v6 )
    goto LABEL_20;
  v16 = 0LL;
  StorageItemFromShellItem = CMarshaledInterface::Unmarshal<IShellItem>(v6, &v16);
  if ( StorageItemFromShellItem >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 48);
    v10 = *(_QWORD *)(a1 + 56);
    v11 = *(_QWORD *)(a1 + 40);
    v12 = *(_QWORD *)(a1 + 88);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    StorageItemFromShellItem = CreateStorageItemFromShellItem(
                                 (struct IShellItem *)v16,
                                 (const struct STORAGEITEM_FROM_SHELLITEM_CREATE_OPTIONS *)&v9,
                                 &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                                 (void **)&v13);
    if ( StorageItemFromShellItem >= 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
      {
        v15 = 0LL;
        StorageItemFromShellItem = CMarshaledInterface::Unmarshal<IStreamedFileDataRequestedCallback>(
                                     (LPSTREAM **)(a1 + 80),
                                     &v15);
        if ( StorageItemFromShellItem >= 0 )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          StorageItemFromShellItem = (**v13)(v13, &GUID_acbee6af_a4e6_4a11_83a2_beba6094ec03, &v14);
          if ( StorageItemFromShellItem >= 0 )
            StorageItemFromShellItem = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v14 + 48LL))(v14, v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
      if ( StorageItemFromShellItem >= 0 )
      {
        CStorageItemResult<Windows::Storage::IStorageFolder>::Close(a1);
        v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
        v13 = 0LL;
        v14 = *v5;
        *v5 = (__int64)v7;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( StorageItemFromShellItem >= 0 )
  {
LABEL_20:
    if ( *v5 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v5);
      *a2 = *v5;
      return 0;
    }
  }
  return (unsigned int)StorageItemFromShellItem;
}
