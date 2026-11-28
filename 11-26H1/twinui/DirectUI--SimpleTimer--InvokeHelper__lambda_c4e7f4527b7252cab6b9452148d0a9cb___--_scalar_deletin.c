/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_c4e7f4527b7252cab6b9452148d0a9cb___::_scalar_deleting_destructor_ @ 0x18011D720
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_c4e7f4527b7252cab6b9452148d0a9cb___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x10);
  return a1;
}
