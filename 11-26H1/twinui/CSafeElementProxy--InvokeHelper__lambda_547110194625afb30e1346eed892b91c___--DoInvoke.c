/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke @ 0x1803B37E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_547110194625afb30e1346eed892b91c_::operator() @ 0x1803B34B8 (_lambda_547110194625afb30e1346eed892b91c_--operator().c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  result = lambda_547110194625afb30e1346eed892b91c_::operator()(a1 + 8, *(_QWORD *)(a1 + 24));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
