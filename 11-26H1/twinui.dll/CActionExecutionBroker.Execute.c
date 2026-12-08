/*
 * XREFs of ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_____lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___
 */

__int64 __fastcall CActionExecutionBroker::Execute(
        CActionExecutionBroker *this,
        struct Windows::ApplicationModel::Actions::IActionArgs *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  struct Windows::ApplicationModel::Actions::IActionArgs *v12; // [rsp+38h] [rbp-8h] BYREF
  struct Windows::ApplicationModel::Actions::IActionArgs *v13; // [rsp+68h] [rbp+28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 )
  {
    v13 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
    v14 = (__int64)this - 16;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalAddRef(&v14);
    v11 = v5;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalAddRef(&v11);
    v12 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
    v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_____lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___(
           (volatile signed __int32 **)&v13,
           (volatile signed __int32 *)&v11);
    v7 = (__int64)*v6;
    *v6 = 0LL;
    v8 = (volatile signed __int32 *)v13;
    v15 = v7;
    if ( v13 )
    {
      v13 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
    }
    CurrentThreadId = GetCurrentThreadId();
    v4 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v7, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_(&v11);
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v14);
    (*(void (__fastcall **)(struct Windows::ApplicationModel::Actions::IActionArgs *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v4;
}
