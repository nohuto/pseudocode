/*
 * XREFs of CCrashDetector::CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___::_scalar_deleting_destructor_ @ 0x1801499F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CCrashDetector::CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___::_CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___ @ 0x1801483FC (CCrashDetector--CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___--_CLambdaHandler__lam.c)
 */

_QWORD *__fastcall CCrashDetector::CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  CCrashDetector::CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___::_CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
