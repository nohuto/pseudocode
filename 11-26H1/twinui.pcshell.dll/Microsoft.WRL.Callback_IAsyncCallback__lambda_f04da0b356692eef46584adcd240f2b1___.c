/*
 * XREFs of Microsoft::WRL::Callback_IAsyncCallback__lambda_f04da0b356692eef46584adcd240f2b1___
 * Callers:
 *     ?AppViewSwitchRequested@WindowEventDispatcher@@UEAAJPEAUIAppViewSwitchRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_f04da0b356692eef46584adcd240f2b1___1_long___lambda_f04da0b356692eef46584adcd240f2b1___
 */

volatile int **__fastcall Microsoft::WRL::Callback_IAsyncCallback__lambda_f04da0b356692eef46584adcd240f2b1___(
        volatile int **a1,
        __int64 *a2)
{
  __int64 *v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_f04da0b356692eef46584adcd240f2b1___1_long___lambda_f04da0b356692eef46584adcd240f2b1___(
         &v7,
         a2);
  v4 = (volatile int *)*v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(
      v5,
      v4);
  }
  return a1;
}
