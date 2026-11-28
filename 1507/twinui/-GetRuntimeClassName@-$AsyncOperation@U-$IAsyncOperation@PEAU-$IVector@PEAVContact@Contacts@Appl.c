/*
 * XREFs of ?GetRuntimeClassName@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@V?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D5790
 * Callers:
 *     ?GetRuntimeClassName@?$AsyncOperation@U?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B660 (-GetRuntimeClassName@-$AsyncOperation@U-$IAsyncOperation@W4AlarmAccessStatus@Background@Applicat.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *> *>,CSelectedContactsResult<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  HRESULT result; // eax
  const WCHAR *v4; // rcx
  __int64 v5; // rdx

  result = 0;
  *a2 = 0LL;
  v4 = *(const WCHAR **)(a1 + 192);
  if ( v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    return WindowsCreateString(v4, v5, a2);
  }
  return result;
}
