/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_7e2780c5544860c2230bb0766c4bf63e___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7e2780c5544860c2230bb0766c4bf63e_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_7e2780c5544860c2230bb0766c4bf63e___::Run(
        __int64 a1)
{
  _DWORD *v1; // rbx
  __int64 result; // rax

  v1 = *(_DWORD **)(a1 + 48);
  result = lambda_7e2780c5544860c2230bb0766c4bf63e_::operator()((_DWORD **)(a1 + 16));
  *v1 = result;
  return result;
}
