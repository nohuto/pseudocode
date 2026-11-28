/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_f744eda53ca5d4e33cefc03f78bc591a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801D7170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f744eda53ca5d4e33cefc03f78bc591a_>::Run(
        __int64 a1)
{
  return Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(*(_QWORD *)(a1 + 24) + 8LL);
}
