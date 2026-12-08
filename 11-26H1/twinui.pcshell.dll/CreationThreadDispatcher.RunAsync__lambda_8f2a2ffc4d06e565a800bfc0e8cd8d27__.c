/*
 * XREFs of ??$RunAsync@V_lambda_8f2a2ffc4d06e565a800bfc0e8cd8d27_@@@CreationThreadDispatcher@@QEAAJV_lambda_8f2a2ffc4d06e565a800bfc0e8cd8d27_@@K@Z
 * Callers:
 *     ?HangAsync@ImmersiveShellStressTool@@UEAAJKKPEAX@Z
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_28273f6668f79f5db2d6a9fae521721a_@@@ComTaskPool@Internal@Windows@@V_lambda_28273f6668f79f5db2d6a9fae521721a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_28273f6668f79f5db2d6a9fae521721a_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_28273f6668f79f5db2d6a9fae521721a_@@@Z
 *     ??1?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@QEAA@XZ
 *     ??1_lambda_28273f6668f79f5db2d6a9fae521721a_@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreationThreadDispatcher::RunAsync<_lambda_8f2a2ffc4d06e565a800bfc0e8cd8d27_>(
        volatile int *a1,
        volatile int *a2,
        unsigned int a3)
{
  __int64 v4; // r9
  tagRECT *v5; // rdi
  __int64 v6; // r10
  volatile int *v7; // rdx
  int v8; // r8d
  unsigned int v9; // esi
  volatile signed __int32 **v10; // rax
  __int64 v11; // rbx
  volatile signed __int32 *v12; // rcx
  unsigned int v13; // esi
  volatile int *v15[3]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-8h] BYREF
  volatile signed __int32 *v17; // [rsp+70h] [rbp+20h] BYREF
  volatile int *v18; // [rsp+78h] [rbp+28h] BYREF

  v18 = a1;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v18, a2);
  LODWORD(v15[0]) = *(_DWORD *)v4;
  v5 = (tagRECT *)(v4 + 8);
  v15[1] = *(volatile int **)(v4 + 8);
  v15[2] = *(volatile int **)(v4 + 16);
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  v16 = v6;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef(&v16, v7);
  v9 = v8 != 0 ? 2 : 0;
  v10 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28273f6668f79f5db2d6a9fae521721a_>,_lambda_28273f6668f79f5db2d6a9fae521721a_>(
          &v17,
          (__int64)v15);
  v11 = (__int64)*v10;
  *v10 = 0LL;
  v12 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v12);
  }
  v13 = SHTaskPoolQueueTask(3LL, v9, a3, 0LL, v11, 0LL);
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  _lambda_28273f6668f79f5db2d6a9fae521721a_::~_lambda_28273f6668f79f5db2d6a9fae521721a_(v15);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v18);
  __1__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__QEAA_XZ(v5);
  return v13;
}
