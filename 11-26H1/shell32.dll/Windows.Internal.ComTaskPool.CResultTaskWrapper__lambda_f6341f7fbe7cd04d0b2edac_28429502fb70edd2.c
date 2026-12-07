/*
 * XREFs of ?Run@?$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper<_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>::Run(
        __int64 a1)
{
  _DWORD *v1; // rbx
  __int64 result; // rax

  v1 = *(_DWORD **)(a1 + 24);
  result = _lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()((bool **)(a1 + 16));
  *v1 = result;
  return result;
}
