/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::_InvokeHelper__lambda_374094020595449f119ac3ad801d117f___ @ 0x18030DECC
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::_scalar_deleting_destructor_ @ 0x18030E2F0 (CSafeElementProxy--InvokeHelper__lambda_374094020595449f119ac3ad801d117f___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18025792C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::_InvokeHelper__lambda_374094020595449f119ac3ad801d117f___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_180404068;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 16));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
