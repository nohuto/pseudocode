/*
 * XREFs of ?ImmersiveLauncherWNFCallback@CImmersiveMode@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b9e009682738098b72449fb04d8aa113_____lambda_b9e009682738098b72449fb04d8aa113___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMode::ImmersiveLauncherWNFCallback(
        WNF_STATE_NAME StateName,
        __int64 ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _DWORD *CallbackContext)
{
  unsigned int v5; // esi
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  volatile signed __int32 *v10; // [rsp+30h] [rbp-18h] BYREF
  _DWORD *v11; // [rsp+68h] [rbp+20h] BYREF

  if ( CallbackContext )
  {
    (*(void (__fastcall **)(_DWORD *, __int64, PWNF_TYPE_ID))(*(_QWORD *)CallbackContext + 8LL))(
      CallbackContext,
      ChangeStamp,
      TypeId);
  }
  v11 = CallbackContext;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
  v5 = CallbackContext[88];
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b9e009682738098b72449fb04d8aa113_____lambda_b9e009682738098b72449fb04d8aa113___(
         &v10,
         (volatile signed __int32 *)&v11);
  v7 = (__int64)*v6;
  *v6 = 0LL;
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
  }
  SHTaskPoolQueueTask(3LL, 2LL, v5, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)CallbackContext + 16LL))(CallbackContext);
  return 0LL;
}
