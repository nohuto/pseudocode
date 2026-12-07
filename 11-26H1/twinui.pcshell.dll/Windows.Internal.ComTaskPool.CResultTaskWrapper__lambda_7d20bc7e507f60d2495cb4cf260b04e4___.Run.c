/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_7d20bc7e507f60d2495cb4cf260b04e4___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7d20bc7e507f60d2495cb4cf260b04e4_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_7d20bc7e507f60d2495cb4cf260b04e4___::Run(
        __int64 a1)
{
  _DWORD *v1; // rbx
  __int64 result; // rax

  v1 = *(_DWORD **)(a1 + 32);
  result = lambda_7d20bc7e507f60d2495cb4cf260b04e4_::operator()(a1 + 16);
  *v1 = result;
  return result;
}
