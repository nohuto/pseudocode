/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_16e39da7052e4c67737ceb9c18ac8be9___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_16e39da7052e4c67737ceb9c18ac8be9_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_16e39da7052e4c67737ceb9c18ac8be9___::Run(
        __int64 a1)
{
  _DWORD *v1; // rbx
  __int64 result; // rax

  v1 = *(_DWORD **)(a1 + 56);
  result = lambda_16e39da7052e4c67737ceb9c18ac8be9_::operator()((__int64 *)(a1 + 16));
  *v1 = result;
  return result;
}
