/*
 * XREFs of ?FireCompletion@?$AsyncOperation@U?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJXZ @ 0x180379CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_ee93924416c45e5bc88518395354a494_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_ee93924416c45e5bc88518395354a494_@@@Z @ 0x18037908C (--$QueueTask@V_lambda_ee93924416c45e5bc88518395354a494_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?FireCompletion@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJXZ @ 0x180379CB0 (-FireCompletion@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@W4BackgroundAccess.c)
 */

__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(
        volatile signed __int32 *a1)
{
  unsigned int v1; // ebp
  __int64 v3; // rdi
  __int64 v4; // rcx
  bool v5; // bl
  volatile int *v6; // rdx
  volatile int *v7; // rdx
  unsigned int v8; // eax
  CEdgeUiInput *v10[5]; // [rsp+20h] [rbp-28h] BYREF
  CEdgeUiInput *v11; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  if ( _InterlockedIncrement(a1 + 56) == 2 )
  {
    v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(int *)(v3 + 4) <= 4 )
      goto LABEL_4;
    v11 = (CEdgeUiInput *)a1;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v11);
    v10[0] = (CEdgeUiInput *)a1;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)v10);
    v10[1] = (CEdgeUiInput *)(a1 - 2);
    v5 = (int)Windows::Internal::ComTaskPool::QueueTask<_lambda_ee93924416c45e5bc88518395354a494_>(v4, v10) >= 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v10, v6);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, v7);
    if ( !v5 )
    {
LABEL_4:
      ++*(_DWORD *)(v3 + 4);
      v8 = Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion((__int64)a1);
      --*(_DWORD *)(v3 + 4);
      return v8;
    }
  }
  return v1;
}
