/*
 * XREFs of ?Close@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ @ 0x1804040A8
 * Callers:
 *     ??_E?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAAPEAXI@Z @ 0x180402670 (--_E-$AsyncOperationStub@U-$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Found_ea_180402670.c)
 *     ??_E?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAAPEAXI@Z @ 0x180402730 (--_E-$AsyncOperationStub@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Fou_ea_180402730.c)
 *     ?Get@?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@QEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180405B30 (-Get@-$CStorageItemResult@UIStorageFile@Storage@Windows@@@@QEAAJPEAPEAUIStorageFile@Storage@Wind.c)
 *     ?Get@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180405CD8 (-Get@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAPEAUIStorageFolder@Storage@.c)
 *     ?put_Completed@?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAU?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@4@@Z @ 0x18040E6E0 (-put_Completed@-$AsyncOperationStub@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Found.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

BOOL __fastcall CStorageItemResult<Windows::Storage::IStorageFolder>::Close(__int64 a1)
{
  volatile int *v2; // rdx
  volatile int *v3; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 56);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)(a1 + 32), v2);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)(a1 + 80), v3);
  return SafeCloseHandle((void **)(a1 + 40));
}
