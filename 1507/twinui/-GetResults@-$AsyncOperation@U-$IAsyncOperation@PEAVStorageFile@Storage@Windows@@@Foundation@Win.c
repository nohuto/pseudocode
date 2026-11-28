/*
 * XREFs of ?GetResults@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@23@V?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAUIStorageFile@Storage@3@@Z @ 0x180407B10
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckValidStateForResultsCall@?$AsyncBase@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@IEAAJXZ @ 0x180403FBC (-CheckValidStateForResultsCall@-$AsyncBase@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@St.c)
 *     ?Get@?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAPEAUIStorageFile@Storage@3@@Z @ 0x180405A20 (-Get@-$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAPEAUI.c)
 */

__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::IStorageFile>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetResults(
        RTL_SRWLOCK *a1,
        void **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::CheckValidStateForResultsCall((__int64)&a1[-18]);
  if ( (int)result >= 0 )
    return Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::IStorageFile>::Get(a1 + 12, a2);
  return result;
}
