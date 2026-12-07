/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_4edb015cfe9b61f9f6a23a5771f981be___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4edb015cfe9b61f9f6a23a5771f981be_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_4edb015cfe9b61f9f6a23a5771f981be___::Run(
        __int64 a1)
{
  _DWORD *v1; // rbx
  __int64 result; // rax

  v1 = *(_DWORD **)(a1 + 32);
  result = lambda_4edb015cfe9b61f9f6a23a5771f981be_::operator()(a1 + 16);
  *v1 = result;
  return result;
}
