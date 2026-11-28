/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___::_scalar_deleting_destructor_ @ 0x1804B6DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___::_InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___ @ 0x1804B63E8 (CSafeElementProxy--InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___::_InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
