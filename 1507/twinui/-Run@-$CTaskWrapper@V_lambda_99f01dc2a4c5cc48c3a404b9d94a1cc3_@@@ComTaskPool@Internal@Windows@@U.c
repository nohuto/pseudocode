/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_99f01dc2a4c5cc48c3a404b9d94a1cc3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18040B990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_99f01dc2a4c5cc48c3a404b9d94a1cc3_>::Run(
        __int64 a1)
{
  return Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(*(_QWORD *)(a1 + 24) + 8LL);
}
