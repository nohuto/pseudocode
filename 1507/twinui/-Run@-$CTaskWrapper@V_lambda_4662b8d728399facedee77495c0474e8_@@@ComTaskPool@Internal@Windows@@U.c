/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_4662b8d728399facedee77495c0474e8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18040B9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4662b8d728399facedee77495c0474e8_>::Run(
        __int64 a1)
{
  return Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(*(_QWORD *)(a1 + 24) + 8LL);
}
