/*
 * XREFs of CreationThreadDispatcher::RunAsync__lambda_0fe5419d9ccfd7db8908df32b2723140___
 * Callers:
 *     _lambda_cec98aec6b5aecdcca17e21ff76782a5_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf_::__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf_____lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreationThreadDispatcher::RunAsync__lambda_0fe5419d9ccfd7db8908df32b2723140___(
        volatile int *a1,
        __int64 a2)
{
  volatile int *v3; // rax
  __int64 v4; // r8
  volatile int *v5; // rdx
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  unsigned int v9; // esi
  volatile int *v11[2]; // [rsp+30h] [rbp-20h] BYREF
  char v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h] BYREF
  volatile signed __int32 *v14; // [rsp+70h] [rbp+20h] BYREF
  volatile int *v15; // [rsp+78h] [rbp+28h] BYREF

  v15 = a1;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v15, (volatile int *)a2);
  v3 = *(volatile int **)a2;
  *(_QWORD *)a2 = 0LL;
  v11[0] = v3;
  v11[1] = *(volatile int **)(a2 + 8);
  v12 = *(_BYTE *)(a2 + 16);
  v13 = v4;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef(&v13, v5);
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf_____lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf___(
         &v14,
         (__int64 *)v11);
  v7 = (__int64)*v6;
  *v6 = 0LL;
  v8 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
  }
  v9 = SHTaskPoolQueueTask(3LL, 0LL, 0LL, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf_::__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf_(v11);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v15);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a2);
  return v9;
}
