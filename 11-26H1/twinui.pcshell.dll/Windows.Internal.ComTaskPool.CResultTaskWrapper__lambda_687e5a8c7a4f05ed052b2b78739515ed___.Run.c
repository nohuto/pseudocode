/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_687e5a8c7a4f05ed052b2b78739515ed___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_687e5a8c7a4f05ed052b2b78739515ed_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_687e5a8c7a4f05ed052b2b78739515ed___::Run(
        __int64 a1)
{
  _DWORD *v1; // rbx
  __int64 result; // rax

  v1 = *(_DWORD **)(a1 + 32);
  result = lambda_687e5a8c7a4f05ed052b2b78739515ed_::operator()((__int64 **)(a1 + 16));
  *v1 = result;
  return result;
}
