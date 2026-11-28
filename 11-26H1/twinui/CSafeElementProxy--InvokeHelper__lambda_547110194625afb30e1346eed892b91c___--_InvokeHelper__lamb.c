/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_InvokeHelper__lambda_547110194625afb30e1346eed892b91c___ @ 0x1803B33C4
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_scalar_deleting_destructor_ @ 0x1803B3650 (CSafeElementProxy--InvokeHelper__lambda_547110194625afb30e1346eed892b91c___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18025792C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_InvokeHelper__lambda_547110194625afb30e1346eed892b91c___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_18040A260;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
