/*
 * XREFs of ?StaticShellReadyWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5e3513c216c4aa17901f526f5b36627d___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::StaticShellReadyWNFCallback(
        WNF_STATE_NAME StateName,
        __int64 ChangeStamp,
        PWNF_TYPE_ID TypeId,
        unsigned int *CallbackContext)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int *v8; // [rsp+48h] [rbp+20h] BYREF

  if ( CallbackContext )
  {
    (*(void (__fastcall **)(unsigned int *, __int64, PWNF_TYPE_ID))(*(_QWORD *)CallbackContext + 8LL))(
      CallbackContext,
      ChangeStamp,
      TypeId);
  }
  v8 = CallbackContext;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
  Windows::Internal::ComTaskPool::QueueTask__lambda_5e3513c216c4aa17901f526f5b36627d___(
    v6,
    v5,
    CallbackContext[60],
    &v8);
  if ( v8 )
  {
    (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)CallbackContext + 16LL))(CallbackContext);
  return 0LL;
}
