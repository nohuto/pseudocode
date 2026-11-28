/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_ee93924416c45e5bc88518395354a494_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18037A520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ee93924416c45e5bc88518395354a494_>::Run(
        __int64 a1)
{
  return Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(*(_QWORD *)(a1 + 24) + 8LL);
}
