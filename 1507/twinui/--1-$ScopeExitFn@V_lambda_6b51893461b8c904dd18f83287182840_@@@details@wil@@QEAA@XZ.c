/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_6b51893461b8c904dd18f83287182840_@@@details@wil@@QEAA@XZ @ 0x1801BF27C
 * Callers:
 *     __lambda_b53132e814b929880a91df0ac7ac025d_::operator()_::_1_::dtor$1 @ 0x180166259 (__lambda_b53132e814b929880a91df0ac7ac025d_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_6b51893461b8c904dd18f83287182840_::operator() @ 0x180492880 (_lambda_6b51893461b8c904dd18f83287182840_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_6b51893461b8c904dd18f83287182840_>::~ScopeExitFn<_lambda_6b51893461b8c904dd18f83287182840_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_6b51893461b8c904dd18f83287182840_::operator()();
  }
  return result;
}
