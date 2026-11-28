/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_d75d27933276d4283aba9ccb10c3c887_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801D7150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d75d27933276d4283aba9ccb10c3c887_>::Run(
        __int64 a1)
{
  return Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(*(_QWORD *)(a1 + 24) + 8LL);
}
