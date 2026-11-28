/*
 * XREFs of _lambda_bd362193b244db5d2bf684fcf53e6607_::__lambda_bd362193b244db5d2bf684fcf53e6607_ @ 0x1800FE1E8
 * Callers:
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$1 @ 0x180109C3E (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$1.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18010AA84 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_bd362193b244db5d2bf684fcf53e6607_::__lambda_bd362193b244db5d2bf684fcf53e6607_(
        pplx::details::_RefCounterBase **a1)
{
  pplx::details::_RefCounterBase *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return pplx::details::_RefCounterBase::_Release(v1);
  return result;
}
