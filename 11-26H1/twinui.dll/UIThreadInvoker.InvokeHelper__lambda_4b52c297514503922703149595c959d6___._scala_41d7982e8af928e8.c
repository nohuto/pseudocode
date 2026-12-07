/*
 * XREFs of UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::_InvokeHelper__lambda_4b52c297514503922703149595c959d6___
 */

_QWORD *__fastcall UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::_InvokeHelper__lambda_4b52c297514503922703149595c959d6___(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
