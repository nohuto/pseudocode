/*
 * XREFs of ??$CopyLocal@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803F8F00
 * Callers:
 *     ?GetResults@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAUIStorageFile@Storage@3@@Z @ 0x180407B60 (-GetResults@-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@F_ea_180407B60.c)
 *     ?OnClose@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAXXZ @ 0x180409790 (-OnClose@-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foun_ea_180409790.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
        AgileGitPtr *this,
        void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return AgileGitPtr::CopyLocal(this, &GUID_5e52f8ce_aced_5a42_95b4_f674dd84885e, a2);
}
