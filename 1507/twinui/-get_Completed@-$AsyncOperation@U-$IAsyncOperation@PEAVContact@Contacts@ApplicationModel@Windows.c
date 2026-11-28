/*
 * XREFs of ?get_Completed@?$AsyncOperation@U?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAU?$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@3@@Z @ 0x1803CABF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::Contact *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContact>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::get_Completed(
        __int64 a1,
        _QWORD *a2)
{
  return Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::Contact *>,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetOnComplete(
           a1 - 144,
           a2);
}
