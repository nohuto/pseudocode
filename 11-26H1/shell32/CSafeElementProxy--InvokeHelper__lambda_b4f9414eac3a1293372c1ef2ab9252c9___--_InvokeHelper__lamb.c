/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___::_InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___ @ 0x1804B63E8
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___::_scalar_deleting_destructor_ @ 0x1804B6DB0 (CSafeElementProxy--InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804B9F70 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___::_InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_180615830;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 32));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
