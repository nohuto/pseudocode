/*
 * XREFs of _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_____lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4____::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25__&___::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25__&___
 */

volatile signed __int32 *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_____lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *result; // rax

  result = (volatile signed __int32 *)(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25______::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25______(*(volatile signed __int32 ***)(a2 + 64));
  }
  return result;
}
