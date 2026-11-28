/*
 * XREFs of ?GetResults@?$AsyncOperationStub@U?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAUIContact@Contacts@ApplicationModel@4@@Z @ 0x1803C2CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::Contact *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContact>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::Contact *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContact>>::GetResults(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 )
    return 2147483662LL;
  *a2 = 0LL;
  v4 = *(_QWORD *)(v2 + 32);
  v6 = 0;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v6);
  if ( (int)result >= 0 )
  {
    if ( v6 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(v2 + 32) + 48LL))(
               *(_QWORD *)(v2 + 32),
               0LL,
               a2);
  }
  return result;
}
