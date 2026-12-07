/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_5c3f4c42ed5f600249e067d2021c4ea5___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5c3f4c42ed5f600249e067d2021c4ea5_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_5c3f4c42ed5f600249e067d2021c4ea5___::Run(
        __int64 a1)
{
  _DWORD *v1; // rbx
  __int64 result; // rax

  v1 = *(_DWORD **)(a1 + 24);
  result = lambda_5c3f4c42ed5f600249e067d2021c4ea5_::operator()(a1 + 16);
  *v1 = result;
  return result;
}
