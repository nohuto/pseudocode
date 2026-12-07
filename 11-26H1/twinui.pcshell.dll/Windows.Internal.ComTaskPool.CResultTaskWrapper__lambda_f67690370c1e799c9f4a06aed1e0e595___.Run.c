/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f67690370c1e799c9f4a06aed1e0e595___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f67690370c1e799c9f4a06aed1e0e595_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f67690370c1e799c9f4a06aed1e0e595___::Run(
        __int64 a1)
{
  _DWORD *v1; // rbx
  __int64 result; // rax

  v1 = *(_DWORD **)(a1 + 32);
  result = lambda_f67690370c1e799c9f4a06aed1e0e595_::operator()((_DWORD **)(a1 + 16));
  *v1 = result;
  return result;
}
