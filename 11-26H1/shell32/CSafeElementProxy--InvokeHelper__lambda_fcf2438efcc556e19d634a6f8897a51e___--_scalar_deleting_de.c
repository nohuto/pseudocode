/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::_scalar_deleting_destructor_ @ 0x1804B6E30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::_InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___ @ 0x1804B6458 (CSafeElementProxy--InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::_InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  return a1;
}
