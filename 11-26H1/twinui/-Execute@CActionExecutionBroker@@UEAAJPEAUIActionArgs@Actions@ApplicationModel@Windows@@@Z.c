/*
 * XREFs of ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x18011A570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x180104574 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_____lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x1801197CC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5c1731f1a19dd.c)
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_ @ 0x180119C74 (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_.c)
 *     ?InternalAddRef@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEBAXXZ @ 0x18011A7F8 (-InternalAddRef@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  volatile signed __int32 *v13; // [rsp+68h] [rbp+28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 )
  {
    v13 = (volatile signed __int32 *)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
    v14 = (__int64)this - 16;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalAddRef(&v14);
    v11 = v5;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalAddRef(&v11);
    v12 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
    v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_____lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___(
           &v13,
           (volatile signed __int32 *)&v11);
    v7 = (__int64)*v6;
    *v6 = 0LL;
    v8 = v13;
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
