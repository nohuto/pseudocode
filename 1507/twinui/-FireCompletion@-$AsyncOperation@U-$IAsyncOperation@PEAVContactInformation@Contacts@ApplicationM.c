/*
 * XREFs of ?FireCompletion@?$AsyncOperation@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJXZ @ 0x1803BEED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_535c88f2ddb24ec90308009b17cedcaa_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_535c88f2ddb24ec90308009b17cedcaa_@@@Z @ 0x1803B3794 (--$QueueTask@V_lambda_535c88f2ddb24ec90308009b17cedcaa_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?FireCompletion@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJXZ @ 0x1803BEAD0 (-FireCompletion@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@PEAVContactInforma.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(
        volatile signed __int32 *a1)
{
  unsigned int v2; // ebp
  __int64 v3; // rdi
  bool v4; // bl
  volatile int *v5; // rdx
  volatile int *v6; // rdx
  CEdgeUiInput *v8[6]; // [rsp+28h] [rbp-30h] BYREF
  CEdgeUiInput *v9; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  if ( _InterlockedIncrement(a1 + 56) == 2 )
  {
    v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(int *)(v3 + 4) <= 4 )
      goto LABEL_4;
    v9 = (CEdgeUiInput *)a1;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v9);
    v8[0] = (CEdgeUiInput *)a1;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)v8);
    v8[1] = (CEdgeUiInput *)(a1 - 2);
    v4 = (int)Windows::Internal::ComTaskPool::QueueTask<_lambda_535c88f2ddb24ec90308009b17cedcaa_>() >= 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v8, v5);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9, v6);
    if ( !v4 )
    {
LABEL_4:
      ++*(_DWORD *)(v3 + 4);
      v2 = Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion((__int64)a1);
      --*(_DWORD *)(v3 + 4);
    }
  }
  return v2;
}
