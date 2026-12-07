/*
 * XREFs of CreationThreadDispatcher::RunAsync__lambda_15e06da614362efd86ae77782985bac7___
 * Callers:
 *     ?_OnViewCreated@AccessibilityExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     wil::details::ScopeExitFn__lambda_725fad95071c56a1d6f30c681d3119ce___::_ScopeExitFn__lambda_725fad95071c56a1d6f30c681d3119ce___
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49b54c6eabbe73a268f924f15b3507dd_____lambda_49b54c6eabbe73a268f924f15b3507dd___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreationThreadDispatcher::RunAsync__lambda_15e06da614362efd86ae77782985bac7___(
        volatile int *a1,
        volatile int *a2)
{
  __int128 *v2; // r8
  volatile int *v3; // r9
  volatile int *v4; // rdx
  volatile signed __int32 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  unsigned int v8; // edi
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  volatile int *v11[3]; // [rsp+40h] [rbp-18h] BYREF
  volatile signed __int32 *v12; // [rsp+60h] [rbp+8h] BYREF
  volatile int *v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = a1;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v13, a2);
  v10 = *v2;
  v11[0] = v3;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)v11, v4);
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49b54c6eabbe73a268f924f15b3507dd_____lambda_49b54c6eabbe73a268f924f15b3507dd___(
         &v12,
         (__int64)&v10);
  v6 = (__int64)*v5;
  *v5 = 0LL;
  v7 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v7);
  }
  v8 = SHTaskPoolQueueTask(3LL, 0LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v13);
  return v8;
}
