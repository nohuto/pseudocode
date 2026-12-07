/*
 * XREFs of Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25__&___::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25__&___
 * Callers:
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_____lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4____::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25__&___lambda_e0fc230b5df638d294ba5ef8eb0e0e25__&__::_1_::dtor$0
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 */

volatile signed __int32 *__fastcall Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25______::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25______(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(result);
  }
  return result;
}
